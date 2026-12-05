#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SpiralStaircaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFastDownAnimRate;
    float mOnHoldASPlayRate;
    float mRiseAnimRate;
    float mSlowDownAnimRate;
    float mSlowDownTimer;
    unsigned char mSlowDownAnimRateOverride;
    unsigned char mSlowDownTimerOverride;
    unsigned char mFastDownAnimRateOverride;
    unsigned char mOnHoldASPlayRateOverride;
    unsigned char mRiseAnimRateOverride;
};

}  // namespace game::object
