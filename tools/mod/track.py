import re, glob, json, bisect, difflib, sys
from findbest import eu, mod, eua, moa, es as _es, ms, ratio
import findbest
# remove chamadas de hook/substituicao nativa do EU (hle_xxx(c);) para comparar o codigo do jogo
_old = findbest.stm
def stm2(body): return [p for p in _old(body) if not re.match(r'hle_\w+\(c\)', p)]
findbest.stm = stm2
findbest.ES.clear(); findbest.MS.clear()
ft = open(glob.glob('../repo/*/generated/recomp/functab.c')[0]).read()
eusz = {int(a, 16): int(s, 16) for a, s in re.findall(r'\{0x([0-9A-Fa-f]+), 0x([0-9A-Fa-f]+), F_', ft)}
mt = open('out/functab.c').read()
mosz = {int(a, 16): int(s, 16) for a, s in re.findall(r'\{0x([0-9A-Fa-f]+), 0x([0-9A-Fa-f]+), MOD_F_', mt)}
stub = {a for a in eua if len(eu[a]) < 140 and re.search(r'\bhle_\w+\(c\); \}', eu[a])}
print("funcoes EU substituidas por nativas (sem corpo):", len(stub))
mp = {}; sc = {}; d = 0; miss = 0
used = set()
for A in eua:
    if A in stub: continue
    X = findbest.es(A)
    if len(X) < 2: continue
    best = (0, -1)
    if (A + d) in mod and (A + d) not in used:
        best = (ratio(X, findbest.ms(A + d)), A + d)
    if best[0] < 0.9:
        i = bisect.bisect_left(moa, A + d - 0xA00)
        while i < len(moa) and moa[i] <= A + d + 0x400:
            c = moa[i]
            if c not in used and abs(len(findbest.ms(c)) - len(X)) <= max(3, len(X) // 3):
                r = ratio(X, findbest.ms(c))
                if r > best[0] + 1e-9: best = (r, c)
            i += 1
    if best[0] >= 0.8:
        mp[A] = best[1]; sc[A] = best[0]; used.add(best[1])
        if best[0] >= 0.95 and len(X) >= 8: d = best[1] - A
    else: miss += 1
print("mapeadas:", len(mp), "sem par:", miss)
json.dump({hex(k): [hex(v), round(sc[k], 3)] for k, v in mp.items()}, open('map2.json', 'w'))
import collections
print("exatas(1.0):", sum(1 for v in sc.values() if v >= 0.999), "parecidas(0.8-1):", sum(1 for v in sc.values() if v < 0.999))
