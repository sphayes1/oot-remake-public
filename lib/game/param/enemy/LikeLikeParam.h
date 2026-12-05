#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class LikeLikeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAttackDistance();
    float& getAttackAngle();
    float& getAttackHight();
    float& getAttackRotateSpeed();
    float& getFleeTime();
    float& getAttackInterval();
    float& getNearAttackDistance();
    float& getNearAttackRotateSpeed();
    float& getBasicAttackHoldTime();
    float& getQuickAttackHoldTime();
    float& getEatingTime();
    float& getPreAttackIntervalTime();
    float& getPreQuickAttackIntervalTime();
    float& getStunToDisableQuickAttack();
    float& getGuardAngle();
    float& getAbyssLength();
    float& getWallLength();
    float& getWalkRotateApproach();
    float& getAttackRotateApproach();

    unsigned char mReserved00[0x38];
    float mAbyssLength;
    float mAttackAngle;
    float mAttackDistance;
    float mAttackHight;
    float mAttackInterval;
    float mAttackRotateApproach;
    float mAttackRotateSpeed;
    float mBasicAttackHoldTime;
    float mEatingTime;
    float mFleeTime;
    float mGuardAngle;
    float mNearAttackDistance;
    float mNearAttackRotateSpeed;
    float mPreAttackIntervalTime;
    float mPreQuickAttackIntervalTime;
    float mQuickAttackHoldTime;
    float mStunToDisableQuickAttack;
    float mWalkRotateApproach;
    float mWallLength;
    unsigned char mAttackDistanceOverride;
    unsigned char mAttackAngleOverride;
    unsigned char mAttackHightOverride;
    unsigned char mAttackRotateSpeedOverride;
    unsigned char mFleeTimeOverride;
    unsigned char mAttackIntervalOverride;
    unsigned char mNearAttackDistanceOverride;
    unsigned char mNearAttackRotateSpeedOverride;
    unsigned char mBasicAttackHoldTimeOverride;
    unsigned char mQuickAttackHoldTimeOverride;
    unsigned char mEatingTimeOverride;
    unsigned char mPreAttackIntervalTimeOverride;
    unsigned char mPreQuickAttackIntervalTimeOverride;
    unsigned char mStunToDisableQuickAttackOverride;
    unsigned char mGuardAngleOverride;
    unsigned char mAbyssLengthOverride;
    unsigned char mWallLengthOverride;
    unsigned char mWalkRotateApproachOverride;
    unsigned char mAttackRotateApproachOverride;
};

}  // namespace game::enemy
