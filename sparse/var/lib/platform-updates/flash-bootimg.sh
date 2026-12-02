#!/bin/sh
# Flash the boot image that matches this tablet's panel to the active slot.
# The bootloader detects the panel and passes it as msm_drm.dsi_display0.

case "$(cat /proc/cmdline)" in
    *mdss_dsi_m82_36_02_0a*) PANEL=tianma ;;
    *mdss_dsi_m82_42_02_0b*) PANEL=csot ;;
    *)
        echo "flash-bootimg: unknown panel, not flashing" >&2
        exit 1
        ;;
esac

SLOT=$(sed -n 's/.*androidboot.slot_suffix=\([^ ]*\).*/\1/p' /proc/cmdline)
PART=/dev/disk/by-partlabel/boot$SLOT

if [ ! -e "$PART" ]; then
    echo "flash-bootimg: $PART not found" >&2
    exit 1
fi

dd if=/boot/hybris-boot-$PANEL.img of="$PART" bs=4096 conv=fsync
