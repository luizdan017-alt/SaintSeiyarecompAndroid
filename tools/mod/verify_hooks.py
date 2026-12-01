import re, json, difflib, glob, collections
import datapairs as dp
from datapairs import raw_stm, eu, mod
from mapfuncs import skel
mp = {int(k, 16): (int(v[0], 16), v[1]) for k, v in json.load(open('map2.json')).items()}
rows = []
for line in open('mod_hle.txt'):
    m = re.match(r'0x([0-9A-F]+) (\w+)(?: before)?\s+# EU 0x([0-9A-F]+)', line)
    if m: rows.append((int(m.group(3), 16), int(m.group(1), 16), m.group(2)))
# FN_ do game.h tambem
gm = json.load(open('game_map.json'))
for n, a in (('FN_ALLOC',0x100670),('FN_SIGNAL_SEMA',0x10F680),('FN_PAD_MANAGER',0x138DE0),('FN_SCENE_END',0x139AB0),('FN_PAD_PRESSED',0x13E020),('FN_IN_DRAW_LIST',0x1419B0),('FN_MODEL_ATTACH',0x14EE30),('FN_RAND',0x194460),('FN_NODE_UPDATE',0x2A1E20),('FN_ELEMENT_ATTACH',0x30D620),('FN_CAROUSEL_AT',0x31EFD0),('FN_CAROUSEL_NEXT',0x31F0B0)):
    rows.append((a, int(gm[n][0], 16), n))
# indice: chamadores no EU
calls = collections.defaultdict(list)
for (k, A), t in eu.items() if False else []: pass
for A, t in eu.items():
    for m in set(re.findall(r'\bF_([0-9A-F]{8})\(c\)', t)): calls[int(m, 16)].append(A)
bad = 0
for T, M, name in sorted(rows):
    ok = no = 0; ex = []
    for A in calls.get(T, []):
        if A not in mp or mp[A][1] < 0.95 or A not in eu: continue
        MA = mp[A][0]
        e = raw_stm(eu[A]); mm = raw_stm(mod[MA])
        se = [skel(s) for s in e]; sm = [skel(s) for s in mm]
        sq = difflib.SequenceMatcher(None, se, sm, autojunk=False)
        for tag, i1, i2, j1, j2 in sq.get_opcodes():
            if tag != 'equal': continue
            for i in range(i1, i2):
                if re.search(r'\bF_%08X\(c\)' % T, e[i]):
                    j = j1 + (i - i1)
                    if re.search(r'MOD_F_%08X\(c\)' % M, mm[j]): ok += 1
                    else:
                        no += 1
                        mm_ = re.search(r'MOD_F_([0-9A-F]{8})\(c\)', mm[j]); ex.append(mm_.group(1) if mm_ else '?')
    flag = '' if no == 0 else '  <<<< DIVERGE'
    if no: bad += 1
    print(f"{name:26s} EU {T:#08x} -> MOD {M:#08x}  chamadas conferidas: ok={ok} diverge={no} {collections.Counter(ex).most_common(2) if ex else ''}{flag}")
print("ganchos com divergencia:", bad)
