#!/bin/sh
# Prepare the tree hexagonrpcd serves to the SLPI (Sensor Core), then wait for
# its FastRPC node. Based on moWerk's qx1050-hexagonrpcd-prepare.sh (Pro1-X).
set -eu
src=/usr/share/qcom/sm8250/Xiaomi/pipa
d=/var/lib/hexagonrpcd

mkdir -p "$d/sensors"
# config, sns_reg.conf, socinfo and the sdsp libraries are static: refresh every start.
rm -rf "$d/sensors/config" "$d/dsp" "$d/socinfo"
cp -r "$src/sensors/config" "$d/sensors/config"
cp -f "$src/sensors/sns_reg.conf" "$d/sensors/sns_reg.conf"
cp -r "$src/dsp" "$d/dsp"
cp -r "$src/socinfo" "$d/socinfo"

# The SLPI keeps its registry (parsed config, calibration) in
# sensors/persist/registry/registry and rewrites it, so it is a writable copy,
# re-seeded only when the packaged registry changes.
reg="$d/sensors/persist/registry"
stamp=$(cd "$src/sensors/registry" && find . -type f | sort | xargs md5sum | md5sum | cut -d' ' -f1)
if [ "$(cat "$d/.seeded-from" 2>/dev/null)" != "$stamp" ] || [ ! -d "$reg/registry" ]; then
    rm -rf "$d/sensors/persist"
    mkdir -p "$reg/registry"
    cp -r "$src/sensors/registry/." "$reg/registry/"
    echo "$stamp" > "$d/.seeded-from"
fi
chmod -R u+rwX "$d"

# The SLPI remoteproc can register late in boot.
i=0
while [ $i -lt 240 ]; do
    [ -e /dev/fastrpc-sdsp ] && exit 0
    sleep 1; i=$((i + 1))
done
echo "/dev/fastrpc-sdsp did not appear" >&2
exit 1
