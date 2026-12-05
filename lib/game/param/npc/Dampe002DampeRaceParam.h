#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Dampe002DampeRaceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    sead::SafeString mGameDataForJudge;
    float mAccelerateMaxSpeed;
    float mAccelerateSpeedBoost;
    float mFireBallShootHeight;
    int mFireBallShootInterval;
    float mFireBallShootVel;
    float mFlyMoveSpeed;
    float mMinDistWithPlayer;
    float mMinDistWithPlayerBoost;
    int mTimeUntilAccelerate;
    int mTimeUntilAccelerateRandom;
    int mWaitForRequestDiffBalloonTime;
    unsigned char mGameDataForJudgeOverride;
    unsigned char mFlyMoveSpeedOverride;
    unsigned char mWaitForRequestDiffBalloonTimeOverride;
    unsigned char mReservedbf[0x1];
    unsigned char mAccelerateMaxSpeedOverride;
    unsigned char mMinDistWithPlayerOverride;
    unsigned char mTimeUntilAccelerateOverride;
    unsigned char mTimeUntilAccelerateRandomOverride;
    unsigned char mAccelerateSpeedBoostOverride;
    unsigned char mMinDistWithPlayerBoostOverride;
    unsigned char mFireBallShootIntervalOverride;
    unsigned char mFireBallShootVelOverride;
    unsigned char mFireBallShootHeightOverride;
};

}  // namespace game::npc
