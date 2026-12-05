#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class PoseFeatureMapperArmExternalParamFields : public PoseFeatureMapperArmExternalParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mParentArmRootBoneNameLeft;
    sead::SafeString mParentArmRootBoneNameRight;
    float mMotionDelayTime;
    sead::Vector3f mOffsetAngle;
    float mSpreadArmAngleMult;
    bool mEnableMirrorMotionLR;
    unsigned char mOffsetAngleOverride;
    unsigned char mMotionDelayTimeOverride;
    unsigned char mParentArmRootBoneNameLeftOverride;
    unsigned char mParentArmRootBoneNameRightOverride;
    unsigned char mEnableMirrorMotionLROverride;
    unsigned char mSpreadArmAngleMultOverride;
};

}  // namespace phive
