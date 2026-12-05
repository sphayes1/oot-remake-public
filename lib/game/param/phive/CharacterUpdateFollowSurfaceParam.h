#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterUpdateFollowSurfaceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mLinearAttnType;
    sead::SafeString mLinearKeepType;
    sead::SafeString mRotateFollowType;
    sead::SafeString mUsingVelocityType;
    float mShotThreshold;
    unsigned char mLinearKeepTypeOverride;
    unsigned char mLinearAttnTypeOverride;
    unsigned char mRotateFollowTypeOverride;
    unsigned char mUsingVelocityTypeOverride;
    unsigned char mShotThresholdOverride;
};

}  // namespace phive
