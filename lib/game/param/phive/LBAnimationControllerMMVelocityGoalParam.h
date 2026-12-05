#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBAnimationControllerMMVelocityGoalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAcc;
    float mDec;
    float mRotSpeed;
    float mTurningDec;
    unsigned char mAccOverride;
    unsigned char mDecOverride;
    unsigned char mTurningDecOverride;
    unsigned char mRotSpeedOverride;
};

}  // namespace phive
