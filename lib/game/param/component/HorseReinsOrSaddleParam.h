#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class HorseReinsOrSaddleParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getSleepCouplerOnPause();
    bool& getIsEnableNightGlow();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x41];
    bool mIsEnableNightGlow;
    bool mSleepCouplerOnPause;
    unsigned char mSleepCouplerOnPauseOverride;
    unsigned char mIsEnableNightGlowOverride;
};

}  // namespace game::component
