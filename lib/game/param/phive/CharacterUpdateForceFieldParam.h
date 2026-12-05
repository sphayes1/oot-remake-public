#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterUpdateForceFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDampingRate;
    float mDampingRateInAir;
    bool mResetVerticalVelOnTrigOnGround;
    unsigned char mDampingRateOverride;
    unsigned char mDampingRateInAirOverride;
    unsigned char mResetVerticalVelOnTrigOnGroundOverride;
};

}  // namespace phive
