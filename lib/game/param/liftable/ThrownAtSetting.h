#pragma once

#include "pp/ppParamVisitor.h"

namespace game::liftable {

enum class ThrownAtSettingAttackTypeValue : int;
enum class __attribute__((visibility("hidden"))) ThrownAtSettingDamageIntensityValue : int;
enum class __attribute__((visibility("hidden"))) ThrownAtSettingSettingTypeValue : int;

class ThrownAtSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    ThrownAtSettingAttackTypeValue mAttackType;
    int mDamage;
    ThrownAtSettingDamageIntensityValue mDamageIntensity;
    ThrownAtSettingSettingTypeValue mSettingType;
    bool mIsDisable;
    unsigned char mIsDisableOverride;
    unsigned char mSettingTypeOverride;
    unsigned char mDamageOverride;
    unsigned char mDamageIntensityOverride;
    unsigned char mAttackTypeOverride;
};

}  // namespace game::liftable
