#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HandTwoBoneIKSolverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x58];
    sead::SafeString mIKOffsetBone;
    float mClavicleRatio;
    float mClavicleRatioDownward;
    float mClavicleRatioUpward;
    bool mUseClavicle;
    unsigned char mIKOffsetBoneOverride;
    unsigned char mUseClavicleOverride;
    unsigned char mClavicleRatioUpwardOverride;
    unsigned char mClavicleRatioOverride;
    unsigned char mClavicleRatioDownwardOverride;
};

}  // namespace phive
