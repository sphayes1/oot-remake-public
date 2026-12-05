#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class BonePrecomputingParamFields : public BonePrecomputingParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mInterpolationNum;
    int mMaxSimulateNum;
    int mMinSimulateNum;
    float mPositionAngleThreshold;
    float mPositionLengthThreshold;
    int mPreSimulateNum;
    float mVelocityAngleThreshold;
    float mVelocityLengthThreshold;
    unsigned char mMaxSimulateNumOverride;
    unsigned char mPreSimulateNumOverride;
    unsigned char mInterpolationNumOverride;
    unsigned char mMinSimulateNumOverride;
    unsigned char mPositionAngleThresholdOverride;
    unsigned char mPositionLengthThresholdOverride;
    unsigned char mVelocityAngleThresholdOverride;
    unsigned char mVelocityLengthThresholdOverride;
};

}  // namespace phive
