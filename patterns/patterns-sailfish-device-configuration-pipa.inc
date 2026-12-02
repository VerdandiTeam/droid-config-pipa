%package -n patterns-sailfish-device-configuration-pipa
Summary: Jolla Configuration pipa
Requires: patterns-sailfish-device-configuration-common-pipa
Requires: patterns-sailfish-device-adaptation-pipa

# Early stages of porting benefit from these:
Requires: patterns-sailfish-device-tools

Requires: sailfish-content-graphics-z%{icon_res}

# 3rd party accounts like Twitter, VK, cloud services, etc
Requires: jolla-settings-accounts-extensions-3rd-party-all

# Required for Jolla Store Access
Requires: patterns-sailfish-consumer-generic

# For Mozilla location services (online)
Requires: geoclue-provider-mlsdb

# Devices with 2G or more memory should also include this booster
Requires: mapplauncherd-booster-silica-qt5-media

%description -n patterns-sailfish-device-configuration-pipa
Pattern with packages for pipa configurations

%files -n patterns-sailfish-device-configuration-pipa
