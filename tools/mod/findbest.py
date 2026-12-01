import re, glob, json, bisect, difflib, collections, sys
from mapfuncs import load, prim, skel
eu = prim(load('../repo/*/generated/recomp/rc_*.c', '')); mod = prim(load('out/rc_*.c', 'MOD_'))
eua = sorted(eu); moa = sorted(mod)
def stm(body):
    s = skel(body)
    s = re.sub(r'(?:void|static void) [FB]_\(.*?\{', '', s)
    parts = [p.strip() for p in re.split(r'[;{}]', s) if p.strip()]
    while parts and (parts[-1].startswith('F_(c)') or parts[-1].startswith('rt_fell_off') or parts[-1] == 'return'): parts.pop()
    return [p for p in parts if not p.startswith('ENTER')]
ES = {}; MS = {}
def es(a):
    if a not in ES: ES[a] = stm(eu[a])
    return ES[a]
def ms(a):
    if a not in MS: MS[a] = stm(mod[a])
    return MS[a]
mp = {int(k, 16): int(v, 16) for k, v in json.load(open('map.json')).items()}
mk = sorted(mp)
def neigh(T):
    i = bisect.bisect_left(mk, T)
    ds = []
    for j in range(max(0, i - 3), min(len(mk), i + 3)): ds.append(mp[mk[j]] - mk[j])
    return sorted(set(ds))
def ratio(x, y):
    if not x and not y: return 1.0
    return difflib.SequenceMatcher(None, x, y, autojunk=False).ratio()
def best(T, window=0x600):
    if T not in eu: return None
    ds = neigh(T)
    lo = T + min(ds) - window; hi = T + max(ds) + window
    i = bisect.bisect_left(moa, lo); out = []
    X = es(T)
    while i < len(moa) and moa[i] <= hi:
        out.append((ratio(X, ms(moa[i])), moa[i])); i += 1
    out.sort(reverse=True)
    return out[:3], len(X)
if __name__ == '__main__':
    targets = [int(x, 16) for x in sys.argv[1:]]
    for T in targets:
        r = best(T)
        if r is None: print(hex(T), "nao e funcao no EU (inicio)"); continue
        top, n = r
        print(hex(T), "stm", n, "->", [(hex(a), round(s, 3)) for s, a in top])
