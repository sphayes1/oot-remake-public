#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class ClothAdvancedOptionFields : public ClothAdvancedOption {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDampingOverride;
    float mGravityFactorOffset;
    float mHeadwindFactor;
    float mTimeFactorOffset;
    bool mEnableScaling;
    bool mKeepBoneLength;
    bool mUseInputPose;
    bool mWritebackToBoneLocal;
    unsigned char mGravityFactorOffsetOverride;
    unsigned char mTimeFactorOffsetOverride;
    unsigned char mUseInputPoseOverride;
    unsigned char mEnableScalingOverride;
    unsigned char mKeepBoneLengthOverride;
    unsigned char mHeadwindFactorOverride;
    unsigned char mWritebackToBoneLocalOverride;
    unsigned char mDampingOverrideOverride;
};

}  // namespace phive
