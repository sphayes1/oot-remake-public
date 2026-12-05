#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Dampe002Param {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mDampeRaceGameData;
    unsigned char mReserved40[0x28];
    sead::SafeString mIsGoalInDampeRace;
    float mDistanceFromRailRatePos;
    float mFireBallZRate;
    float mFloatHeight;
    float mFloatVelocity;
    unsigned char mFloatVelocityOverride;
    unsigned char mFloatHeightOverride;
    unsigned char mDampeRaceGameDataOverride;
    unsigned char mIsGoalInDampeRaceOverride;
    unsigned char mFireBallZRateOverride;
    unsigned char mDistanceFromRailRatePosOverride;
};

}  // namespace game::npc
