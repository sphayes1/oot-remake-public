#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class TorchSlugParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getWanderMoveSpeed();
    float& getRunMoveSpeed();
    float& getEscapeMoveSpeed();
    float& getAttackAfterMoveSpeed();
    float& getAttackAngle();
    float& getPrepareRange();
    float& getAttackRange();
    float& getAttackHight();
    float& getAttackJumpSpeed();
    float& getAttackAfterWaitTime();
    float& getRepelledWaitTime();
    float& getEscapeReverseAngle();
    float& getEscapeSpeedApproachRate();
    float& getFilterHightMax();
    float& getFilterHightMin();
    float& getFireRecoveryTime();
    float& getIgnightOmenLv1();
    float& getIgnightOmenLv2();
    float& getKnockBackDistance();
    float& getKnockBackTime();
    float& getIgnightKnockBackDistance();
    float& getIgnightKnockBackTime();
    float& getEscapeLinearVelReduceRatio();
    float& getFlipBaseTime();
    float& getFlipAddTime();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackAfterMoveSpeed;
    float mAttackAfterWaitTime;
    float mAttackAngle;
    float mAttackHight;
    float mAttackJumpSpeed;
    float mAttackRange;
    float mEscapeLinearVelReduceRatio;
    float mEscapeMoveSpeed;
    float mEscapeReverseAngle;
    float mEscapeSpeedApproachRate;
    float mFilterHightMax;
    float mFilterHightMin;
    float mFireRecoveryTime;
    float mFlipAddTime;
    float mFlipBaseTime;
    float mIgnightKnockBackDistance;
    float mIgnightKnockBackTime;
    float mIgnightOmenLv1;
    float mIgnightOmenLv2;
    float mKnockBackDistance;
    float mKnockBackTime;
    float mPrepareRange;
    float mRepelledWaitTime;
    float mRunMoveSpeed;
    float mWanderMoveSpeed;
    unsigned char mWanderMoveSpeedOverride;
    unsigned char mRunMoveSpeedOverride;
    unsigned char mEscapeMoveSpeedOverride;
    unsigned char mAttackAfterMoveSpeedOverride;
    unsigned char mAttackAngleOverride;
    unsigned char mPrepareRangeOverride;
    unsigned char mAttackRangeOverride;
    unsigned char mAttackHightOverride;
    unsigned char mAttackJumpSpeedOverride;
    unsigned char mAttackAfterWaitTimeOverride;
    unsigned char mRepelledWaitTimeOverride;
    unsigned char mEscapeReverseAngleOverride;
    unsigned char mEscapeSpeedApproachRateOverride;
    unsigned char mFilterHightMaxOverride;
    unsigned char mFilterHightMinOverride;
    unsigned char mFireRecoveryTimeOverride;
    unsigned char mIgnightOmenLv1Override;
    unsigned char mIgnightOmenLv2Override;
    unsigned char mKnockBackDistanceOverride;
    unsigned char mKnockBackTimeOverride;
    unsigned char mIgnightKnockBackDistanceOverride;
    unsigned char mIgnightKnockBackTimeOverride;
    unsigned char mEscapeLinearVelReduceRatioOverride;
    unsigned char mFlipBaseTimeOverride;
    unsigned char mFlipAddTimeOverride;
};

}  // namespace game::enemy
