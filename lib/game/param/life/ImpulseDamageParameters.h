#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class ImpulseDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mIntensityModerateDamage;
    int mIntensitySmashDamage;
    int mIntensityStrongDamage;
    int mIntensitySuperDamage;
    int mIntensityWeakDamage;
    bool mIsImpulseDamageEnabled;
    bool mIsUsePercentageDamage;
    unsigned char mIsImpulseDamageEnabledOverride;
    unsigned char mIsUsePercentageDamageOverride;
    unsigned char mIntensityWeakDamageOverride;
    unsigned char mIntensityModerateDamageOverride;
    unsigned char mIntensityStrongDamageOverride;
    unsigned char mIntensitySmashDamageOverride;
    unsigned char mIntensitySuperDamageOverride;
};

}  // namespace game::life
