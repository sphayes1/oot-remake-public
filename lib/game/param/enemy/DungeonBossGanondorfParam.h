#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGanondorfParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mBlokenFloorFallInnerRowRate;
    int mBlokenFloorFallNumAtOnce;
    float mBluffChargeAttackOffsetDist;
    int mBrokenFloorFallNumNearPlayer;
    float mBrokenFloorNearDist;
    float mDownTimeAtLightBallHit;
    float mFlyTimeBeforeChargeAttack;
    int mFPBasicAttackUnlockActionNum;
    float mSpecialAttackAllBulletSpeed;
    bool mIsEnableDebugDraw;
    unsigned char mFlyTimeBeforeChargeAttackOverride;
    unsigned char mDownTimeAtLightBallHitOverride;
    unsigned char mBlokenFloorFallNumAtOnceOverride;
    unsigned char mBlokenFloorFallInnerRowRateOverride;
    unsigned char mBluffChargeAttackOffsetDistOverride;
    unsigned char mBrokenFloorFallNumNearPlayerOverride;
    unsigned char mBrokenFloorNearDistOverride;
    unsigned char mSpecialAttackAllBulletSpeedOverride;
    unsigned char mFPBasicAttackUnlockActionNumOverride;
    unsigned char mReserved8e[0x1];
    unsigned char mIsEnableDebugDrawOverride;
};

}  // namespace game::enemy
