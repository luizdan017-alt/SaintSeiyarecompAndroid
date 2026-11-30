import re, json, glob, bisect
mp = {int(k, 16): (int(v[0], 16), v[1]) for k, v in json.load(open('map2.json')).items()}
ft = open(glob.glob('../repo/*/generated/recomp/functab.c')[0]).read()
eusz = {int(a, 16): int(s, 16) for a, s in re.findall(r'\{0x([0-9A-Fa-f]+), 0x([0-9A-Fa-f]+), F_', ft)}
mt = open('out/functab.c').read()
mosz = {int(a, 16): int(s, 16) for a, s in re.findall(r'\{0x([0-9A-Fa-f]+), 0x([0-9A-Fa-f]+), MOD_F_', mt)}
real = sorted(a for a in eusz if eusz[a] > 0)
mk = sorted(mp)
def neighbor_delta(T):
    i = bisect.bisect_left(mk, T)
    p = next((mk[j] for j in range(i - 1, -1, -1) if mp[mk[j]][1] >= 0.95), None)
    n = next((mk[j] for j in range(i, len(mk)) if mk[j] != T and mp[mk[j]][1] >= 0.95), None)
    return p, n
def resolve(T):
    if T in mp: return mp[T][0], 'corpo %.2f' % mp[T][1]
    p, n = neighbor_delta(T)
    if p is None or n is None: return None, 'sem vizinhos'
    dp, dn = mp[p][0] - p, mp[n][0] - n
    if dp == dn:
        M = T + dp
        okk = M in mosz and (mosz[M] == eusz.get(T, -1))
        return M, 'vizinhos %s..%s delta %+d%s' % (hex(p), hex(n), dp, ' tamanho igual' if okk else (' (inicio de funcao, tamanho %s vs %s)' % (hex(mosz.get(M, 0)), hex(eusz.get(T, 0))) if M in mosz else ' (NAO e inicio de funcao)'))
    return None, 'vizinhos com deltas diferentes %+d %+d (%s..%s)' % (dp, dn, hex(p), hex(n))
if __name__ == '__main__':
    rows = []
    for line in open(glob.glob('../repo/*/port/hle.txt')[0]):
        raw = line
        line = line.split('#', 1)[0].split()
        if len(line) >= 2: rows.append((int(line[0], 16), line[1], 'before' if len(line) == 3 else 'replace', raw.split('#', 1)[1].strip() if '#' in raw else ''))
    out = {}
    for T, nat, kind, why in rows:
        M, how = resolve(T)
        out[hex(T)] = (hex(M) if M else None, nat, kind, how)
        print(f"{T:#010x} {nat:26s} {kind:8s} -> {hex(M) if M else None!s:10s} {how}")
    json.dump(out, open('hle_map.json', 'w'), indent=1)
