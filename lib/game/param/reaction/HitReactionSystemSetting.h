#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

class HitReactionSystemSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x220];
    float mAngleVfxMtxOverrideDamage;
    float mAngleVfxMtxOverrideDamageUpper;
    float mAngleVfxMtxOverrideIneffective;
    float mArrowHitLimitDistance;
    unsigned char mReserved230[0x2];
    unsigned char mAngleVfxMtxOverrideDamageOverride;
    unsigned char mAngleVfxMtxOverrideDamageUpperOverride;
    unsigned char mAngleVfxMtxOverrideIneffectiveOverride;
    unsigned char mArrowHitLimitDistanceOverride;
};

}  // namespace game::reaction
