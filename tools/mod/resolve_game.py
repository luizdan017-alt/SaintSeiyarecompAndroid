import re, json, bisect, difflib, glob
import datapairs as dp
from datapairs import raw_stm, eu, mod
from mapfuncs import skel
mp = {int(k, 16): (int(v[0], 16), v[1]) for k, v in json.load(open('map2.json')).items()}
ft = open(glob.glob('../repo/*/generated/recomp/functab.c')[0]).read()
starts = sorted(int(a, 16) for a, s in re.findall(r'\{0x([0-9A-Fa-f]+), 0x([0-9A-Fa-f]+), F_', ft) if int(s, 16) > 0)
def containing(r): return starts[bisect.bisect_right(starts, r) - 1]
out = {}
FN = {'FN_ALLOC':0x100670,'FN_SIGNAL_SEMA':0x10F680,'FN_PAD_MANAGER':0x138DE0,'FN_SCENE_END':0x139AB0,'FN_PAD_PRESSED':0x13E020,'FN_IN_DRAW_LIST':0x1419B0,'FN_MODEL_ATTACH':0x14EE30,'FN_RAND':0x194460,'FN_NODE_UPDATE':0x2A1E20,'FN_ELEMENT_ATTACH':0x30D620,'FN_CAROUSEL_AT':0x31EFD0,'FN_CAROUSEL_NEXT':0x31F0B0}
for n, a in FN.items():
    out[n] = (mp[a][0], 'corpo %.2f' % mp[a][1]) if a in mp else (None, 'sem par')
RA = {'RA_BB_COUNTER':0x1BC2C4,'RA_MODE_MENU_TEXTS':0x17E710,'RA_MODE_MENU_CURSOR':0x17E720,'RA_MODE_MENU_CHOSEN':0x17E350,'RA_CSEL_MALLOC':0x17B1D0,'RA_CSEL_NEW_ARRAY':0x17B1F8,'RA_CSEL_CLOSING':0x177318}
for n, r in RA.items():
    A = containing(r)
    if A not in mp or A not in eu: out[n] = (None, 'funcao %#x sem par' % A); continue
    M, sc = mp[A]
    e = raw_stm(eu[A]); m = raw_stm(mod[M])
    key = 'SET64(31, %#x)' % r
    idx = [i for i, s in enumerate(e) if key in s]
    if not idx: out[n] = (None, 'sem %s em %#x' % (key, A)); continue
    se = [skel(s) for s in e]; sm = [skel(s) for s in m]
    sq = difflib.SequenceMatcher(None, se, sm, autojunk=False)
    j = None
    for tag, i1, i2, j1, j2 in sq.get_opcodes():
        if tag == 'equal' and i1 <= idx[0] < i2: j = j1 + (idx[0] - i1)
    if j is None: out[n] = (None, 'instrucao alterada no mod'); continue
    mm = re.search(r'SET64\(31, (0x[0-9a-f]+)\)', m[j])
    out[n] = (int(mm.group(1), 16), 'em %#x->%#x (%.2f), delta %+d' % (A, M, sc, int(mm.group(1), 16) - r)) if mm else (None, 'sem RA')
# faixas do Big Bang: delta das funcoes vizinhas
for n, a in (('RA_BB_EVENTS_LO', 0x1B9F00), ('RA_BB_EVENTS_HI', 0x1C0400)):
    mk = sorted(k for k in mp if mp[k][1] >= 0.95)
    i = bisect.bisect_left(mk, a)
    p, q = mk[i - 1], mk[i]
    dpv, dq = mp[p][0] - p, mp[q][0] - q
    out[n] = (a + dpv if dpv == dq else None, 'vizinhos %#x/%#x deltas %+d/%+d' % (p, q, dpv, dq))
D = json.load(open('data_pairs.json')); D = {int(k, 16): int(v, 16) for k, v in D.items()}
out['D_APP'] = (0x4ff820, 'par gp'); out['D_FRAME'] = (D[0x500204], 'par'); out['D_VIDEO_MODE'] = (D[0x50022C], 'par')
out['D_MOVIE_NAMES'] = (0x4FFCD0 - 2192, 'vizinhos -2192'); out['D_CHARS0'] = (D[0x418A40], 'par'); out['D_CHARS1'] = (D[0x41A240], 'par')
out['D_UNLOCKS'] = (D[0x539C30], 'par'); out['D_MC2_REQUEST'] = (D[0x50BDC0], 'par'); out['D_MC2_SEMA'] = (D[0x51E184], 'par')
out['D_VU1_MICROCODE'] = (0x3C6A80, 'primeiro pacote VIF depois do texto'); out['VT_PLAYER_CTL'] = (D[0x4DD500], 'par'); out['VT_COM_CTL'] = (D[0x4DE0D0], 'par')
json.dump({k: [hex(v[0]) if v[0] else None, v[1]] for k, v in out.items()}, open('game_map.json', 'w'), indent=1)
for k, v in out.items(): print(f"{k:20s} {hex(v[0]) if v[0] else None!s:10s} {v[1]}")
