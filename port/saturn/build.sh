#!/usr/bin/env bash
# Builds the Saturn disc image (build/port/saturn/MODE/spinball.cue):
# translates the recovered C with port/tools/c2host.py, then builds with Yaul.
#
#   bash port/saturn/build.sh ROM [MODE]
#
# Needs clang and Python 3 (translation) and an installed big-endian Yaul
# toolchain (YAUL_INSTALL_ROOT). To build on another machine that has Yaul,
# set SATURN_HOST (ssh host), and optionally SATURN_REMOTE_ROOT (directory
# there, default spinball-saturn) and SATURN_REMOTE_ENV (a file to source
# there first, e.g. one that sets YAUL_INSTALL_ROOT).
set -euo pipefail
cd "$(dirname "$0")/../.."
ROOT=$PWD
OUT=$ROOT/build/port/saturn
MODES='direct|profile|capture|fm-native|music2|level1|level2|level3|bonus'
ROM=${1:-}
MODE=${2:-direct}
if [[ -z "$ROM" || ! "$MODE" =~ ^($MODES)$ ]]; then
    echo "Usage: bash port/saturn/build.sh ROM [$MODES]" >&2
    exit 1
fi
case "$MODE" in
    fm-native) FLAGS=-DSAT_FM_TEST ;;
    music2) FLAGS=-DSAT_MUSIC_TEST=2 ;;
    profile) FLAGS=-DSAT_BENCHMARK ;;
    capture) FLAGS='-DSAT_BENCHMARK -DSAT_CAPTURE_FRAME=1800' ;;
    level[123]) FLAGS="-DSAT_BENCHMARK -DSAT_TEST_LEVEL=${MODE#level}" ;;
    bonus) FLAGS='-DSAT_BENCHMARK -DSAT_TEST_BONUS -DSAT_CAPTURE_FRAME=1800' ;;
    *) FLAGS= ;;
esac

mkdir -p "$OUT/gen" "$OUT/$MODE/cd"
python3 port/tools/c2host.py --out "$OUT/gen"
cp "$ROM" "$OUT/$MODE/cd/SPINBALL.MD"

if [[ -z "${SATURN_HOST:-}" ]]; then
    : "${YAUL_INSTALL_ROOT:?Set YAUL_INSTALL_ROOT to your Yaul installation (or SATURN_HOST to build remotely)}"
    JOBS=$(getconf _NPROCESSORS_ONLN 2>/dev/null || echo 4)
    (cd "$OUT/$MODE" && make -j"$JOBS" -f "$ROOT/port/saturn/direct/Makefile" EXTRA_CFLAGS="$FLAGS") \
        > "$OUT/$MODE/build.log" 2>&1 || { tail -70 "$OUT/$MODE/build.log"; exit 1; }
else
    REMOTE_ROOT=${SATURN_REMOTE_ROOT:-spinball-saturn}
    ENV=${SATURN_REMOTE_ENV:+source $SATURN_REMOTE_ENV && }
    ssh "$SATURN_HOST" "mkdir -p '$REMOTE_ROOT/port' '$REMOTE_ROOT/build/port/saturn/gen' '$REMOTE_ROOT/build/port/saturn/$MODE/cd'"
    rsync -rc --exclude __pycache__ "$ROOT/port/" "$SATURN_HOST:$REMOTE_ROOT/port/"
    rsync -rc "$OUT/gen/" "$SATURN_HOST:$REMOTE_ROOT/build/port/saturn/gen/"
    rsync -c "$OUT/$MODE/cd/SPINBALL.MD" "$SATURN_HOST:$REMOTE_ROOT/build/port/saturn/$MODE/cd/SPINBALL.MD"
    # Files copied from a machine whose clock is ahead would look newer than any build.
    ssh "$SATURN_HOST" "${ENV}find '$REMOTE_ROOT/port' '$REMOTE_ROOT/build/port/saturn/gen' -type f -newermt now -exec touch {} + && cd '$REMOTE_ROOT/build/port/saturn/$MODE' && make -j6 -f \"\$PWD/../../../../port/saturn/direct/Makefile\" EXTRA_CFLAGS='$FLAGS'" \
        > "$OUT/$MODE/build.log" 2>&1 || { tail -70 "$OUT/$MODE/build.log"; exit 1; }
    mkdir -p "$OUT/$MODE/build"
    for FILE in spinball.iso spinball.cue build/spinball.elf build/spinball.map; do
        scp -q "$SATURN_HOST:$REMOTE_ROOT/build/port/saturn/$MODE/$FILE" "$OUT/$MODE/$FILE"
    done
fi
echo "Saturn $MODE: $OUT/$MODE/spinball.cue"
