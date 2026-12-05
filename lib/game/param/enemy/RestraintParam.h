#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class RestraintParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mGachaInputDelayFrame;
    float mGachaInputFrame;
    float mGachaTimeSpeed;
    float mMaxRestraintFrame;
    float mPredationDamageTime;
    float mPredationDamageTimeFirst;
    int mPredationDamageValue;
    bool mIsDebug;
    unsigned char mGachaInputFrameOverride;
    unsigned char mGachaTimeSpeedOverride;
    unsigned char mGachaInputDelayFrameOverride;
    unsigned char mMaxRestraintFrameOverride;
    unsigned char mIsDebugOverride;
    unsigned char mPredationDamageTimeFirstOverride;
    unsigned char mPredationDamageTimeOverride;
    unsigned char mPredationDamageValueOverride;
};

}  // namespace game::enemy
