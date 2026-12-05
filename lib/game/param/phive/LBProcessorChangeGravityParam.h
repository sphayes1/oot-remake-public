#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBProcessorChangeGravityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mGravity;
    float mGravityScale;
    bool mEnableGravity;
    bool mEnableGravityScale;
    bool mIsResetForLeave;
    unsigned char mEnableGravityScaleOverride;
    unsigned char mGravityScaleOverride;
    unsigned char mEnableGravityOverride;
    unsigned char mGravityOverride;
    unsigned char mIsResetForLeaveOverride;
};

}  // namespace phive
