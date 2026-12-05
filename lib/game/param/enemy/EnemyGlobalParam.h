#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class EnemyGlobalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDeathExtendDownTimeLarge;
    float mDeathExtendDownTimeMiddle;
    float mDeathExtendDownTimeSmall;
    float mPetrifiedTimeLarge;
    float mPetrifiedTimeMiddle;
    float mPetrifiedTimeSmall;
    unsigned char mDeathExtendDownTimeSmallOverride;
    unsigned char mDeathExtendDownTimeMiddleOverride;
    unsigned char mDeathExtendDownTimeLargeOverride;
    unsigned char mPetrifiedTimeSmallOverride;
    unsigned char mPetrifiedTimeMiddleOverride;
    unsigned char mPetrifiedTimeLargeOverride;
};

}  // namespace game::enemy
