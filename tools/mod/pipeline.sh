set -e
cd /home/claude/w/mod
python3 mkfuncs.py
rm -rf out
RECOMP_PREFIX="MOD_" RECOMP_TABLE="mod_functab" RECOMP_HLE="$PWD/empty_hle.txt" RECOMP_DATA="3c6a04,4ff800" PYTHONPATH=. python3 recomp_mod.py mod_raw.bin out mod_funcs.s | tail -9
python3 track.py | tail -3
python3 targets.py > targets.txt
python3 datapairs.py | head -2
