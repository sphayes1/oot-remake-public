#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class LBDeterminerApproachTurnParamFields : public LBDeterminerApproachTurnParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mForwardApproachRate;
    float mLinVelApproachRate;
    float mMaxForwardRotDegPerSec;
    float mMaxLinVelRotDegPerSec;
    float mMinForwardRotSpeedRate;
    float mMinLinVelRotSpeedRate;
    bool mIsLinVelDirAccordWithForward;
    unsigned char mForwardApproachRateOverride;
    unsigned char mMaxForwardRotDegPerSecOverride;
    unsigned char mMinForwardRotSpeedRateOverride;
    unsigned char mIsLinVelDirAccordWithForwardOverride;
    unsigned char mLinVelApproachRateOverride;
    unsigned char mMaxLinVelRotDegPerSecOverride;
    unsigned char mMinLinVelRotSpeedRateOverride;
};

}  // namespace phive
