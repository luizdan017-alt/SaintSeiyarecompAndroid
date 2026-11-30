import re, glob, hashlib, difflib, json, bisect, sys
def load(pattern, pref):
    d = {}
    for p in sorted(glob.glob(pattern)):
        cur = None; buf = []
        for line in open(p):
            m = re.match(r'(static )?void %s([FB])_([0-9A-F]{8})\(' % pref, line)
            if m:
                if cur: d[cur] = ''.join(buf)
                cur = (m.group(2), int(m.group(3), 16)); buf = [line]
            elif cur: buf.append(line)
        if cur: d[cur] = ''.join(buf)
    return d
REG = re.compile(r'\b(RW|RD|RSD|RSW|F|SET32|SET64)\((\d+)')
def skel(body):
    s = re.sub(r'/\*.*?\*/', '', body)
    s = re.sub(r'\b(?:MOD_)?([FBL])_[0-9A-F]{8}', r'\1_', s)
    s = re.sub(r'ENTER\([^)]*\)', 'ENTER', s)
    prot = []
    def keep(m): prot.append(m.group(0)); return '\x01%d\x02' % (len(prot) - 1)
    s = re.sub(r'(?:RW|RD|RSD|RSW|F|SET32|SET64)\(\d+|c->(?:r|f|vf)\[\d+\]', keep, s)
    s = re.sub(r'0x[0-9a-fA-F]+|-?\d+', 'N', s)
    s = re.sub('\x01(\\d+)\x02', lambda m: prot[int(m.group(1))], s)
    s = re.sub(r'\s+', ' ', s).strip()
    return s
def prim(d):
    """uma entrada por funcao: o corpo (B_ se houver, senao F_) por endereco inicial"""
    out = {}
    for (k, a), t in d.items():
        if k == 'B': out[a] = t
    for (k, a), t in d.items():
        if k == 'F' and a not in out:
            # wrappers curtos de entradas extras (F_xxx -> B_start) nao sao funcoes proprias
            if re.search(r'\bB_[0-9A-F]{8}\(c, 0x', t) and len(t) < 160: continue
            out[a] = t
    return out
if __name__ == '__main__':
    eu = prim(load(glob.glob('../repo/*/generated/recomp/rc_*.c') and '../repo/*/generated/recomp/rc_*.c', ''))
    mod = prim(load('out/rc_*.c', 'MOD_'))
    eua = sorted(eu); moa = sorted(mod)
    es = {a: hashlib.md5(skel(eu[a]).encode()).hexdigest() for a in eua}
    ms = {a: hashlib.md5(skel(mod[a]).encode()).hexdigest() for a in moa}
    print("EU", len(eua), "MOD", len(moa))
    sm = difflib.SequenceMatcher(None, [es[a] for a in eua], [ms[a] for a in moa], autojunk=False)
    mp = {}
    for blk in sm.get_matching_blocks():
        for k in range(blk.size): mp[eua[blk.a + k]] = moa[blk.b + k]
    print("mapeadas por alinhamento:", len(mp))
    json.dump({hex(k): hex(v) for k, v in mp.items()}, open('map.json', 'w'))
    # teste: onde o mod tem o mesmo endereco (codigo identico) o mapa tem que devolver o mesmo
    same = [a for a in eua if a < 0x140000 and a in ms and es[a] == ms[a]]
    good = sum(1 for a in same if mp.get(a) == a)
    print("teste <0x140000: identicas por esqueleto", len(same), "mapeadas no mesmo endereco", good)
    # deslocamento de enderecos ao longo do codigo
    import collections
    sh = collections.OrderedDict()
    for a in eua:
        if a in mp:
            d = mp[a] - a
            sh.setdefault(a >> 16, collections.Counter())[d] += 1
    for k, c in sh.items():
        print(hex(k << 16), c.most_common(2))
