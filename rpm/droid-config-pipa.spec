# These and other macros are documented in ../droid-configs-device/droid-configs.inc

%define device pipa
%define vendor xiaomi

%define vendor_pretty Xiaomi
%define device_pretty Pad 6

# Community HW adaptations need this
%define community_adaptation 1

%define native_build 1
%define disable_tools 1

%define additional_post_scripts ssu ur

%define pixel_ratio 1.38

Provides: ofono-configs
Obsoletes: ofono-configs-mer
Obsoletes: ofono-configs-binder

%include droid-configs-device/droid-configs.inc
%include patterns/patterns-sailfish-device-adaptation-pipa.inc
%include patterns/patterns-sailfish-device-configuration-pipa.inc

# IMPORTANT if you want to comment out any macros in your .spec, delete the %
# sign, otherwise they will remain defined!
