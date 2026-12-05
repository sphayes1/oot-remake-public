#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class LBACBipedalLocomotionAnimInfoParamFields : public LBACBipedalLocomotionAnimInfoParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAngularSpeedDeg;
    float mBackLinearSpeed;
    float mLinearSpeed;
    float mPlayRate;
    float mSideLinearSpeed;
    unsigned char mLinearSpeedOverride;
    unsigned char mSideLinearSpeedOverride;
    unsigned char mBackLinearSpeedOverride;
    unsigned char mAngularSpeedDegOverride;
    unsigned char mPlayRateOverride;
};

}  // namespace phive
