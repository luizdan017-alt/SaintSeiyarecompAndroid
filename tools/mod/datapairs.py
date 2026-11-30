import re, json, collections, bisect, sys
import findbest as fb
_old = fb.stm
fb.stm = lambda b: [p for p in _old(b) if not re.match(r'hle_\w+\(c\)', p)]
fb.ES.clear(); fb.MS.clear()
eu, mod = fb.eu, fb.mod
mp = {int(k, 16): (int(v[0], 16), v[1]) for k, v in json.load(open('map2.json')).items()}
def raw_stm(body):
    s = re.sub(r'/\*.*?\*/', '', body)
    s = re.sub(r'(?:static )?void (?:MOD_)?[FB]_[0-9A-F]{8}\(.*?\{', '', s, count=1)
    parts = [p.strip() for p in re.split(r'[;{}]', s) if p.strip()]
    while parts and (re.match(r'(?:MOD_)?F_[0-9A-F]{8}\(c\)', parts[-1]) or parts[-1].startswith('rt_fell_off') or parts[-1] == 'return'): parts.pop()
    return [p for p in parts if not p.startswith('ENTER') and not re.match(r'hle_\w+\(c\)', p)]
LUI = re.compile(r'^SET64\((\d+), \(s64\)\(s32\)(0x[0-9a-f]+)\)')
USE = re.compile(r'RW\((\d+)\) \+ (-?\d+)')
ORI = re.compile(r'RD\((\d+)\) \| (0x[0-9a-f]+)')
SET = re.compile(r'(?:^|\s)SET(?:32|64)\((\d+),')
def sim(stms, gp):
    regs = {28: gp}; out = []
    for st in stms:
        for stt in st.split('; ') if False else [st]:
            m = LUI.match(stt)
            uses = []
            for u in USE.finditer(stt):
                r = int(u.group(1))
                if r in regs: uses.append(((regs[r] + int(u.group(2))) & 0xffffffff, r))
            for u in ORI.finditer(stt):
                r = int(u.group(1))
                if r in regs: uses.append(((regs[r] | int(u.group(2), 16)) & 0xffffffff, r))
            out.append(uses)
            if m:
                regs[int(m.group(1))] = (int(m.group(2), 16) & 0xffffffff)
                continue
            m2 = re.match(r'^SET(?:32|64)\((\d+), RW\((\d+)\) \+ (-?\d+)\)', stt)
            m3 = re.match(r'^SET64\((\d+), RD\((\d+)\) \| (0x[0-9a-f]+)\)', stt)
            if m2 and int(m2.group(2)) in regs: regs[int(m2.group(1))] = (regs[int(m2.group(2))] + int(m2.group(3))) & 0xffffffff; continue
            if m3 and int(m3.group(2)) in regs: regs[int(m3.group(1))] = regs[int(m3.group(2))] | int(m3.group(3), 16); continue
            for mm in SET.finditer(stt): regs.pop(int(mm.group(1)), None)
            if re.search(r'^(?:rd|wr)\w*\(c,.*&c->r\[(\d+)\]', stt): pass
    return out
pairs = collections.defaultdict(collections.Counter)
nfun = 0
for A, (M, sc) in mp.items():
    if sc < 0.999 or A not in eu or M not in mod: continue
    e = raw_stm(eu[A]); m = raw_stm(mod[M])
    if len(e) != len(m): continue
    se, sm_ = sim(e, 0x507770), sim(m, 0x506EF0)
    nfun += 1
    for ue, um in zip(se, sm_):
        if len(ue) == len(um):
            for (a, _), (b, _) in zip(ue, um): pairs[a][b] += 1
print("funcoes usadas:", nfun, "enderecos EU distintos:", len(pairs))
res = {a: c.most_common(1)[0][0] for a, c in pairs.items() if a >= 0x3c0000}
conf = {a: c.most_common(2) for a, c in pairs.items() if a >= 0x3c0000}
json.dump({hex(k): [[hex(x), n] for x, n in v] for k, v in conf.items()}, open('data_conf.json', 'w'))
json.dump({hex(k): hex(v) for k, v in res.items()}, open('data_pairs.json', 'w'))
dl = collections.Counter(v - k for k, v in res.items())
print("deltas mais comuns:", dl.most_common(10))
