"""Descobre as funcoes do executavel modificado e escreve uma lista no formato que o recomp.py le (como o splat)."""
import struct, sys, bisect
img = open('../image_pal.bin', 'rb').read(); L = 0xfff40
n = len(img) // 4; W = struct.unpack('<%dI' % n, img[:n * 4])
def w(a):
    i = (a - L) // 4
    return W[i] if 0 <= i < n else 0
JR = 0x03e00008
CAVE = (0xfff40, 0x100000)
TEXT = (0x100000, 0x3c6a04)
SINIT = (0x4be000, 0x4c7f84)
DATA = [(0x3c6a04, 0x4be000), (0x4c7f84, 0x4ff800)]
regions = [TEXT, SINIT]
def in_code(a): return any(lo <= a < hi for lo, hi in regions)
def _prologue(x):
    return (x >> 16) in (0x27bd, 0x67bd) and (x & 0x8000)
def _ends_flow(x):
    op = x >> 26
    return x == JR or (x & 0xfc1fffff) == 0x00000008 or op == 2 or x == 0x1000ffff or (op == 4 and ((x >> 21) & 31) == ((x >> 16) & 31) == 0)
def plausible(t):
    if not (t % 4 == 0 and in_code(t)): return False
    return w(t - 4) == 0 or _ends_flow(w(t - 8)) or w(t - 4) == JR or _prologue(w(t))
seeds = {0x100008, 0x100000}
why = {}
def add(t, k):
    if t not in seeds: why[t] = k
    seeds.add(t)
# jal / j alvos e pares lui+addiu/ori dentro do codigo
for lo, hi in regions:
    for a in range(lo, hi, 4):
        x = w(a); op = x >> 26
        if op == 3:
            t = ((a + 4) & 0xf0000000) | ((x & 0x3ffffff) << 2)
            if in_code(t): add(t, 'jal')
        elif op == 2:
            t = ((a + 4) & 0xf0000000) | ((x & 0x3ffffff) << 2)
            if in_code(t) and plausible(t): add(t, 'j')
        elif op == 0xf:                      # lui rt,hi ; depois addiu/ori rt,rt,lo
            rt = (x >> 16) & 31; hi16 = (x & 0xffff) << 16
            for k in range(1, 7):
                y = w(a + 4 * k); o2 = y >> 26
                if o2 in (9, 0xd) and ((y >> 21) & 31) == rt:
                    lo16 = y & 0xffff
                    if o2 == 9 and lo16 & 0x8000: lo16 -= 0x10000
                    t = (hi16 + lo16) & 0xffffffff
                    if in_code(t) and plausible(t): add(t, 'lui')
                    break
# ponteiros em dados
for lo, hi in DATA:
    for a in range(lo, hi, 4):
        t = w(a)
        if in_code(t) and plausible(t): add(t, 'data')

# --- reforco: inicios de funcao pelo mapeamento com o EU e por "jr ra" seguido de prologo
import json, os
if os.path.exists('map2.json'):
    for k, v in json.load(open('map2.json')).items():
        t = int(v[0], 16)
        if in_code(t) and v[1] >= 0.8: add(t, 'eu')
if os.path.exists('hle_map.json'):
    for k, v in json.load(open('hle_map.json')).items():
        if v[0]:
            t = int(v[0], 16)
            if in_code(t): add(t, 'hle')
def prologue(x):
    return (x >> 16) in (0x27bd, 0x67bd) and (x & 0x8000)
for lo, hi in regions:
    for a in range(lo, hi - 8, 4):
        if _ends_flow(w(a)):
            s2 = a + 8
            while s2 < hi and w(s2) == 0: s2 += 4
            if s2 < hi and prologue(w(s2)) and (s2 % 8 == 0 or True): add(s2, 'pro')
starts = sorted(s for s in seeds if in_code(s))
funcs = []
for i, s in enumerate(starts):
    reg = next(r for r in regions if r[0] <= s < r[1])
    nxt = starts[i + 1] if i + 1 < len(starts) and starts[i + 1] < reg[1] else reg[1]
    funcs.append((s, nxt - s))
# fim do ultimo do texto: corta o preenchimento final (zeros) depois do ultimo jr ra
fixed = []
for s, sz in funcs:
    e = s + sz
    if e == TEXT[1] or e == SINIT[1]:
        last = max((a for a in range(s, e, 4) if w(a) == JR), default=s)
        e = min(e, last + 8)
        sz = e - s
    fixed.append((s, sz))
with open('mod_funcs.s', 'w') as f:
    for s, sz in fixed:
        f.write(f"nonmatching func_{s:08X}, 0x{sz:X}\n  /* 0 {s:08X} {w(s):08X} */\n")
import collections
print(len(fixed), "funcoes;", dict(collections.Counter(why.values())))
print("tamanho total", hex(sum(sz for _, sz in fixed)))
