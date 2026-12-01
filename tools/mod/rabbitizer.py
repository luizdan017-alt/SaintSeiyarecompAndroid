"""Substituto minimo do modulo `rabbitizer` para tools/recomp/recomp.py (R5900).
Entrega so o que o recompilador usa: nome do opcode, classificacao de desvios/saltos, alvos."""
class _Cfg:
    pseudos_enablePseudos = False
    misc_omit0XOnSmallImm = False
config = _Cfg()
class InstrCategory:
    R5900 = 'r5900'

SPECIAL = {0:'sll',2:'srl',3:'sra',4:'sllv',6:'srlv',7:'srav',8:'jr',9:'jalr',0xa:'movz',0xb:'movn',0xc:'syscall',
 0xd:'break',0xf:'sync',0x10:'mfhi',0x11:'mthi',0x12:'mflo',0x13:'mtlo',0x14:'dsllv',0x16:'dsrlv',0x17:'dsrav',
 0x18:'mult',0x19:'multu',0x1a:'div',0x1b:'divu',0x20:'add',0x21:'addu',0x22:'sub',0x23:'subu',0x24:'and',0x25:'or',
 0x26:'xor',0x27:'nor',0x28:'mfsa',0x29:'mtsa',0x2a:'slt',0x2b:'sltu',0x2c:'dadd',0x2d:'daddu',0x2e:'dsub',0x2f:'dsubu',
 0x30:'tge',0x31:'tgeu',0x32:'tlt',0x33:'tltu',0x34:'teq',0x36:'tne',0x38:'dsll',0x3a:'dsrl',0x3b:'dsra',
 0x3c:'dsll32',0x3e:'dsrl32',0x3f:'dsra32'}
REGIMM = {0:'bltz',1:'bgez',2:'bltzl',3:'bgezl',8:'tgei',9:'tgeiu',0xa:'tlti',0xb:'tltiu',0xc:'teqi',0xe:'tnei',
 0x10:'bltzal',0x11:'bgezal',0x12:'bltzall',0x13:'bgezall',0x18:'mtsab',0x19:'mtsah'}
MAIN = {2:'j',3:'jal',4:'beq',5:'bne',6:'blez',7:'bgtz',8:'addi',9:'addiu',0xa:'slti',0xb:'sltiu',0xc:'andi',0xd:'ori',
 0xe:'xori',0xf:'lui',0x14:'beql',0x15:'bnel',0x16:'blezl',0x17:'bgtzl',0x18:'daddi',0x19:'daddiu',0x1a:'ldl',0x1b:'ldr',
 0x1e:'lq',0x1f:'sq',0x20:'lb',0x21:'lh',0x22:'lwl',0x23:'lw',0x24:'lbu',0x25:'lhu',0x26:'lwr',0x27:'lwu',0x28:'sb',
 0x29:'sh',0x2a:'swl',0x2b:'sw',0x2c:'sdl',0x2d:'sdr',0x2e:'swr',0x2f:'cache',0x31:'lwc1',0x33:'pref',0x36:'lqc2',
 0x37:'ld',0x39:'swc1',0x3e:'sqc2',0x3f:'sd'}
COP0 = {0:'mfc0',4:'mtc0'}
COP0CO = {1:'tlbr',2:'tlbwi',6:'tlbwr',8:'tlbp',0x18:'eret',0x38:'ei',0x39:'di'}
COP1S = {0:'add.s',1:'sub.s',2:'mul.s',3:'div.s',4:'sqrt.s',5:'abs.s',6:'mov.s',7:'neg.s',0x16:'rsqrt.s',0x18:'adda.s',
 0x19:'suba.s',0x1a:'mula.s',0x1c:'madd.s',0x1d:'msub.s',0x1e:'madda.s',0x1f:'msuba.s',0x24:'cvt.w.s',0x28:'max.s',
 0x29:'min.s',0x30:'c.f.s',0x32:'c.eq.s',0x34:'c.lt.s',0x36:'c.le.s'}
MMI = {0:'madd',1:'maddu',4:'plzcw',0x10:'mfhi1',0x11:'mthi1',0x12:'mflo1',0x13:'mtlo1',0x18:'mult1',0x19:'multu1',
 0x1a:'div1',0x1b:'divu1',0x20:'madd1',0x21:'maddu1',0x30:'pmfhl',0x31:'pmthl',0x34:'psllh',0x36:'psrlh',0x37:'psrah',
 0x3c:'psllw',0x3e:'psrlw',0x3f:'psraw'}
MMI0 = {0:'paddw',1:'psubw',2:'pcgtw',3:'pmaxw',4:'paddh',5:'psubh',6:'pcgth',7:'pmaxh',8:'paddb',9:'psubb',0xa:'pcgtb',
 0x10:'paddsw',0x11:'psubsw',0x12:'pextlw',0x13:'ppacw',0x14:'paddsh',0x15:'psubsh',0x16:'pextlh',0x17:'ppach',
 0x18:'paddsb',0x19:'psubsb',0x1a:'pextlb',0x1b:'ppacb',0x1e:'pext5',0x1f:'ppac5'}
MMI1 = {1:'pabsw',2:'pceqw',3:'pminw',4:'padsbh',5:'pabsh',6:'pceqh',7:'pminh',0xa:'pceqb',0x10:'padduw',0x11:'psubuw',
 0x12:'pextuw',0x14:'padduh',0x15:'psubuh',0x16:'pextuh',0x18:'paddub',0x19:'psubub',0x1a:'pextub',0x1b:'qfsrv'}
MMI2 = {0:'pmaddw',2:'psllvw',3:'psrlvw',4:'pmsubw',8:'pmfhi',9:'pmflo',0xa:'pinth',0xc:'pmultw',0xd:'pdivw',
 0xe:'pcpyld',0x10:'pmaddh',0x11:'phmadh',0x12:'pand',0x13:'pxor',0x14:'pmsubh',0x15:'phmsbh',0x1a:'pexeh',0x1b:'prevh',
 0x1c:'pmulth',0x1d:'pdivbw',0x1e:'pexew',0x1f:'prot3w'}
MMI3 = {0:'pmadduw',3:'psravw',8:'pmthi',9:'pmtlo',0xa:'pinteh',0xc:'pmultuw',0xd:'pdivuw',0xe:'pcpyud',0x12:'por',
 0x13:'pnor',0x1a:'pexch',0x1b:'pcpyh',0x1e:'pexcw'}

def _name(w):
    op = w >> 26; rs = (w >> 21) & 31; rt = (w >> 16) & 31; fn = w & 63; sa = (w >> 6) & 31
    if op == 0: return SPECIAL.get(fn, 'invalid')
    if op == 1: return REGIMM.get(rt, 'invalid')
    if op == 0x10:
        if rs in (0, 4): return COP0[rs]
        if rs == 8: return ['bc0f', 'bc0t', 'bc0fl', 'bc0tl'][rt & 3]
        if rs & 0x10: return COP0CO.get(fn, 'invalid')
        return 'invalid'
    if op == 0x11:
        if rs == 0: return 'mfc1'
        if rs == 2: return 'cfc1'
        if rs == 4: return 'mtc1'
        if rs == 6: return 'ctc1'
        if rs == 8: return ['bc1f', 'bc1t', 'bc1fl', 'bc1tl'][rt & 3]
        if rs == 0x10: return COP1S.get(fn, 'invalid')
        if rs == 0x14: return 'cvt.s.w' if fn == 0x20 else 'invalid'
        return 'invalid'
    if op == 0x12:
        if rs == 1: return 'qmfc2' + ('.i' if w & 1 else '')
        if rs == 2: return 'cfc2' + ('.i' if w & 1 else '')
        if rs == 5: return 'qmtc2' + ('.i' if w & 1 else '')
        if rs == 6: return 'ctc2' + ('.i' if w & 1 else '')
        if rs == 8: return ['bc2f', 'bc2t', 'bc2fl', 'bc2tl'][rt & 3]
        return 'cop2'
    if op == 0x1c:
        if fn == 8: return MMI0.get(sa, 'invalid')
        if fn == 0x28: return MMI1.get(sa, 'invalid')
        if fn == 9: return MMI2.get(sa, 'invalid')
        if fn == 0x29: return MMI3.get(sa, 'invalid')
        return MMI.get(fn, 'invalid')
    return MAIN.get(op, 'invalid')

_BR = {'beq','bne','blez','bgtz','bltz','bgez','beql','bnel','blezl','bgtzl','bltzl','bgezl','bltzal','bgezal','bltzall',
       'bgezall','bc0f','bc0t','bc0fl','bc0tl','bc1f','bc1t','bc1fl','bc1tl','bc2f','bc2t','bc2fl','bc2tl'}
def _s16(x): return x - 0x10000 if x & 0x8000 else x

class Instruction:
    def __init__(self, word, vram=0, category=None):
        self.w = word; self.vram = vram; self.n = _name(word)
    def getOpcodeName(self): return self.n
    def getRaw(self): return self.w
    def isBranch(self): return self.n in _BR
    def isBranchLikely(self): return self.n in _BR and self.n.endswith('l') and self.n not in ('bgezal','bltzal')  # beql/bnel/.../bc1fl
    def isJump(self): return self.n in ('j', 'jal', 'jr', 'jalr')
    def isJumpWithAddress(self): return self.n in ('j', 'jal')
    def doesLink(self): return self.n in ('jal', 'jalr', 'bltzal', 'bgezal', 'bltzall', 'bgezall')
    def hasDelaySlot(self): return self.isBranch() or self.isJump()
    def getBranchVramGeneric(self): return (self.vram + 4 + 4 * _s16(self.w & 0xFFFF)) & 0xFFFFFFFF
    def getInstrIndexAsVram(self): return ((self.vram + 4) & 0xF0000000) | ((self.w & 0x3FFFFFF) << 2)
