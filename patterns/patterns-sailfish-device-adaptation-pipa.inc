%package -n patterns-sailfish-device-adaptation-pipa
Summary: Jolla HW Adaptation pipa
Requires: droid-hal-pipa-img-boot
Requires: droid-hal-pipa-img-boot-panels
Requires: droid-firmware-pipa
Requires: droid-config-pipa-sailfish
Requires: droid-config-pipa-pulseaudio-settings
Requires: droid-config-pipa-policy-settings
Requires: droid-config-pipa-preinit-plugin
Requires: droid-config-pipa-flashing
Requires: droid-config-pipa-bluez5
Requires: bluez5-tools
Requires: droid-hal-version-pipa

# Marks the A/B slot as successfully booted
Requires: qbootctl

# Sensors: SSC on the SLPI via hexagonrpcd + libssc
Requires: hexagonrpc
Requires: libssc
Requires: sensorfw-qt5-ssc

# Graphics (mesa)
Requires: mesa-dri-drivers
Requires: mesa-libEGL
Requires: mesa-libGLESv2
Requires: mesa-libgbm
Requires: wayland-egl
Requires: qt5-plugin-platform-eglfs

# Needed for /dev/touchscreen symlink
Requires: qt5-plugin-generic-evdev

# Pulseaudio
Requires: pulseaudio-module-keepalive
# Swap speaker channels with the screen orientation
Requires: pipa-audio-rotation

# These need to be per-device due to differing backends (fbdev, eglfs, hwc, ..?)
Requires: qt5-qtwayland-wayland_egl
Requires: qtscenegraph-adaptation

# GStreamer
Requires: gstreamer1.0
Requires: gstreamer1.0-plugins-good
Requires: gstreamer1.0-plugins-base
Requires: gstreamer1.0-plugins-bad
Requires: nemo-gstreamer1.0-interfaces

# for audio recording to work:
Requires: qt5-qtmultimedia-plugin-mediaservice-gstmediacapture

# This is needed for notification LEDs
Requires: mce-plugin-libhybris

# USB mode controller
Requires: usb-moded

Requires: rfkill

# Wi-Fi
Requires: iw
Requires: wireless-regdb

# enable device lock and allow to select untrusted software
Requires: jolla-devicelock-plugin-encsfa

Requires: sailfish-device-encryption

# Sound
Requires: alsa-utils
Requires: alsa-ucm-conf

# Cameras
Requires: v4l-utils

# Flashlight: torch through /sys/class/leds/white:flash, plus its Settings page
Requires: sysfs-flashlight
Requires: jolla-settings-system-flashlight

%description -n patterns-sailfish-device-adaptation-pipa
Pattern with packages for pipa HW Adaptation

%files -n patterns-sailfish-device-adaptation-pipa
