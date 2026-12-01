# Executavel da ISO modificada (dublagem): como o codigo traduzido foi feito

O SLES_541.62 dessa ISO vem empacotado (SjCRUNCH v0.3 + LZO1X). Desempacotado (o app faz isso: `unpack_if_packed`
em android_entry.c) ele e um build diferente do EU. O carregador ainda remenda o jogo na memoria conforme o menu PAL/NTSC da tela de
inicio; o port usa a opcao PAL (`pal_patch` no mesmo arquivo): `ori a1,zero,3` em 0x10F260 e as instrucoes originais em 0x104B98,
0x104BE8, 0x30B7B0 e 0x30B7BC (sem ela o jogo fica em NTSC com desvios para uma caverna em 0xFFF40). O codigo traduzido vem da imagem JA
remendada; o fnv do ELF resultante e 03BFEE5906CE6627. O codigo traduzido dele esta em `generated-mod/recomp`
(funcoes `MOD_F_XXXXXXXX`, tabela `mod_functab`), feito com o proprio `tools/recomp/recomp.py`:

1. `rabbitizer.py`: substituto minimo do modulo rabbitizer (so o que o recomp.py usa: nome do opcode do R5900 e a
   classificacao de desvios/saltos). Validado: nas funcoes iguais ao EU o C gerado e identico ao de `generated/`.
2. `mkfuncs.py`: descobre as funcoes (alvos de jal/j, ponteiros em dados, pares lui+addiu, prologos depois de `jr ra`,
   pares achados com o EU) e escreve `mod_funcs.s` no formato que o recomp.py le.
3. recomp.py com `ELF_OFF=0x140`, `RECOMP_PREFIX=MOD_ RECOMP_TABLE=mod_functab RECOMP_DATA=3c6a04,4ff800
   RECOMP_HLE=config/mod/hle.txt` sobre `0x80 bytes de cabecalho + imagem desempacotada (carregada em 0xFFF40)`.
4. `mapfuncs.py`, `findbest.py`, `track.py`, `targets.py`: acham no mod a funcao correspondente a cada funcao do EU
   comparando o C gerado (esqueleto sem enderecos); `datapairs.py` faz o mesmo para variaveis (lui+offset e gp+offset);
   `resolve_game.py` fecha a terceira coluna do game.h. `pipeline.sh` encadeia os passos.

Sem par seguro (ficam desligados, valor 0): RA_BB_EVENTS_LO/HI, RA_BB_COUNTER, RA_CSEL_CLOSING e o gancho hle_revival_check.
Os scripts guardam os caminhos do ambiente onde rodaram; sao a documentacao do processo, nao parte do build.

`verify_hooks.py` confere cada gancho/FN_ do game.h comparando as chamadas feitas pelos chamadores ja mapeados (pegou FN_SIGNAL_SEMA e FN_PAD_MANAGER).
