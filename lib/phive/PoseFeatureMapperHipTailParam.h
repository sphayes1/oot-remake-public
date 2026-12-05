#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class PoseFeatureMapperHipTailParamFields : public PoseFeatureMapperHipTailParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAttachedBoneName;
    float mAccelerationInfluenceScale;
    float mAccelerationInfluenceWeight;
    float mAngularAccelerationScale;
    float mBalanceInfluenceScale;
    float mBalanceInfluenceWeight;
    float mCurveUpWeight;
    unsigned char mAttachedBoneNameOverride;
    unsigned char mBalanceInfluenceScaleOverride;
    unsigned char mAccelerationInfluenceScaleOverride;
    unsigned char mAngularAccelerationScaleOverride;
    unsigned char mAccelerationInfluenceWeightOverride;
    unsigned char mBalanceInfluenceWeightOverride;
    unsigned char mCurveUpWeightOverride;
};

}  // namespace phive
