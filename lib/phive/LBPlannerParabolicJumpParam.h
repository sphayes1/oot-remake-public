#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) LBPlannerParabolicJumpParam;

class LBPlannerParabolicJumpParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mGravity;
    float mHorizontalSpeed;
    float mMaxJumpHeight;
    float mMinJumpHeight;
    bool mIsSetHorizontalSpeed;
    bool mIsUseCharacterGravity;
    bool mIsUseUserEdgeJumpHeight;
    unsigned char mMinJumpHeightOverride;
    unsigned char mMaxJumpHeightOverride;
    unsigned char mIsUseUserEdgeJumpHeightOverride;
    unsigned char mIsUseCharacterGravityOverride;
    unsigned char mGravityOverride;
    unsigned char mIsSetHorizontalSpeedOverride;
    unsigned char mHorizontalSpeedOverride;
};

}  // namespace phive
