#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubMadParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAppearRangeTargetRiding;
    float mDisappearRangeTargetRiding;
    float mHideDelayTimeInLandBattle;
    float mStartAttackRange;
    unsigned char mStartAttackRangeOverride;
    unsigned char mHideDelayTimeInLandBattleOverride;
    unsigned char mDisappearRangeTargetRidingOverride;
    unsigned char mAppearRangeTargetRidingOverride;
};

}  // namespace game::enemy
