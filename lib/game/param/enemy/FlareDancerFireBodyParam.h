#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FlareDancerFireBodyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mAppearFireballShootAngle;
    float mAppearFireballShootInitVel;
    float mAppearFireballShootInterval;
    float mCircleMoveAttackInterval;
    float mCircleMoveAttackRange;
    float mCircleMoveAttackTime;
    float mCircleMoveBaseRadius;
    float mDieKnockBackGravityScale;
    float mDieKnockBackHeight;
    float mDieKnockBackInitSpeed;
    int mFadeOutFrame;
    float mFireBallShootElecationAngle;
    float mFireBallShootInitVelocity;
    float mFireBallShootInterval;
    sead::Vector3f mFireBallShootPosOffset;
    float mRotateAttackAfterTurnTime;
    float mTurnStopStartRemainingTime;
    unsigned char mFireBallShootInitVelocityOverride;
    unsigned char mFireBallShootElecationAngleOverride;
    unsigned char mFireBallShootIntervalOverride;
    unsigned char mAppearFireballShootInitVelOverride;
    unsigned char mAppearFireballShootAngleOverride;
    unsigned char mAppearFireballShootIntervalOverride;
    unsigned char mFireBallShootPosOffsetOverride;
    unsigned char mCircleMoveBaseRadiusOverride;
    unsigned char mCircleMoveAttackRangeOverride;
    unsigned char mCircleMoveAttackTimeOverride;
    unsigned char mCircleMoveAttackIntervalOverride;
    unsigned char mRotateAttackAfterTurnTimeOverride;
    unsigned char mTurnStopStartRemainingTimeOverride;
    unsigned char mFadeOutFrameOverride;
    unsigned char mReservedba[0x1];
    unsigned char mDieKnockBackInitSpeedOverride;
    unsigned char mDieKnockBackHeightOverride;
    unsigned char mDieKnockBackGravityScaleOverride;
};

}  // namespace game::enemy
