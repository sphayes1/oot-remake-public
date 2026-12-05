#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class AttentionSenderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x2f];
    float mRideScale;
    bool mIsAttackedAnytime;
    bool mIsAttackTargetForLookAtOnly;
    bool mIsAxisYNegate;
    bool mIsDrawnShieldTarget;
    bool mIsLookAtTarget;
    unsigned char mReserved79[0x1];
    unsigned char mIsAttackedAnytimeOverride;
    unsigned char mIsAttackTargetForLookAtOnlyOverride;
    unsigned char mIsLookAtTargetOverride;
    unsigned char mIsDrawnShieldTargetOverride;
    unsigned char mIsAxisYNegateOverride;
    unsigned char mRideScaleOverride;
};

}  // namespace game::component
