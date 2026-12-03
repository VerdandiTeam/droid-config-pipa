%package -n patterns-sailfish-device-configuration-pipa
Summary: Jolla Configuration pipa
Requires: patterns-sailfish-device-configuration-common-pipa
Requires: patterns-sailfish-device-adaptation-pipa

# Early stages of porting benefit from these:
Requires: patterns-sailfish-device-tools

Requires: sailfish-content-graphics-z%{icon_res}

# 3rd party accounts like Twitter, VK, cloud services, etc
Requires: jolla-settings-accounts-extensions-3rd-party-all

# Required for Jolla Store Access. Listed instead of
# patterns-sailfish-consumer-generic, which also pulls in
# jolla-settings-system-location: pipa has no GPS.
Requires: jolla-settings-accounts
Requires: jolla-settings-accounts-extensions-onlinesync
Requires: libsocialcache-qml-plugin
Requires: sailfish-account-mastodon
Requires: store-client
Requires: jolla-settings-sailfishos
Requires: jolla-settings-system-developermode
Requires: jolla-developer-mode-preload
Requires: jolla-keyboard-layout-all
Requires: jolla-settings-accounts-extensions-jabber
Requires: jolla-settings-accounts-extensions-jolla
Requires: jolla-settings-accounts-extensions-webcal
Requires: jolla-settings-system-reset
Requires: jolla-settings-system-sideloading
Requires: qt5-qtimageformats-plugin-tiff
Requires: qt5-qtimageformats-plugin-webp
Requires: sailfish-account-nextcloud-features-all
Requires: ssu-vendor-data

# Devices with 2G or more memory should also include this booster
Requires: mapplauncherd-booster-silica-qt5-media


# bloat
Recommends: harbour-storeman
Recommends: sailfishos-chum-gui
Recommends: punky 
Recommends: verdandiupdater-sfos

# Remove busybox
Requires: gnu-bash
Requires: gnu-coreutils
Requires: gnu-diffutils
Requires: gnu-findutils
Requires: gnu-grep
Requires: gnu-gzip
Requires: gnu-sed
Requires: gnu-tar
Requires: gnu-which

# VerdandiTeam branding
Requires: verdanditeam-branding

%description -n patterns-sailfish-device-configuration-pipa
Pattern with packages for pipa configurations

%files -n patterns-sailfish-device-configuration-pipa
