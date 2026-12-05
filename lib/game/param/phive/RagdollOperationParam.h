#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RagdollOperationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb8];
    int mOperationAnimationFrames;
    bool mEnableAllOperationAngular;
    bool mEnableAllOperationLinear;
    bool mOperationAnimationKeepMomentum;
    bool mOperationAnimationKinematic;
    unsigned char mEnableAllOperationLinearOverride;
    unsigned char mReservedc1[0x2];
    unsigned char mEnableAllOperationAngularOverride;
    unsigned char mReservedc4[0x2];
    unsigned char mOperationAnimationFramesOverride;
    unsigned char mOperationAnimationKinematicOverride;
    unsigned char mOperationAnimationKeepMomentumOverride;
};

}  // namespace phive
