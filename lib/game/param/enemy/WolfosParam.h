#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class WolfosParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getJustAvoidMinAngleDegrees();
    float& getJustAvoidMinAngleRadians();
    float& getJustAvoidMaxAngleDegrees();
    float& getJustAvoidMaxAngleRadians();
    float& getJustAvoidNoHitDistance();
    float& getJustAvoidMaxDistance();
    float& getJustAvoidShootableMaxDistance();
    float& getJustAvoidShootableSphereRadius();
    float& getJustAvoidBombMaxDistance();
    float& getJustAvoidBombchuMaxDistance();
    float& getGuardMaxAngleDegrees();
    float& getGuardMaxAngleRadians();
    float& getWeakPointDamageAngleDegrees();
    float& getWeakPointDamageAngleRadians();
    float& getAttackChaseAngleDegrees();
    float& getAttackChaseAngleRadians();
    float& getAttackChaseDistanceFromTarget();
    float& getAttack1MaxAdvanceDistance();
    float& getAttack2MaxAdvanceDistance();
    float& getBackStepTime();
    float& getBackStepSpeed();
    float& getWithAllyBackStepTime();
    float& getWithAllyBackStepSpeed();
    float& getLongBackFlipJumpHeight();
    int& getBigBackFlipMax();
    int& getRemainLifeToDoBigBackFlip();
    float& getJumpHeight();
    float& getWithdrawJumpDistance();
    float& getAllyCheckDistanceOnCircularRun();
    float& getNoInvertOutsideUserPerpByAlly();
    float& getIsOnScreenHalfAngle();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    float mAllyCheckDistanceOnCircularRun;
    float mAttack1MaxAdvanceDistance;
    float mAttack2MaxAdvanceDistance;
    pp::Angle mAttackChaseAngle;
    float mAttackChaseDistanceFromTarget;
    float mBackStepSpeed;
    float mBackStepTime;
    int mBigBackFlipMax;
    pp::Angle mGuardMaxAngle;
    float mIsOnScreenHalfAngle;
    float mJumpHeight;
    float mJustAvoidBombchuMaxDistance;
    float mJustAvoidBombMaxDistance;
    pp::Angle mJustAvoidMaxAngle;
    float mJustAvoidMaxDistance;
    pp::Angle mJustAvoidMinAngle;
    float mJustAvoidNoHitDistance;
    float mJustAvoidShootableMaxDistance;
    float mJustAvoidShootableSphereRadius;
    float mLongBackFlipJumpHeight;
    float mNoInvertOutsideUserPerpByAlly;
    int mRemainLifeToDoBigBackFlip;
    pp::Angle mWeakPointDamageAngle;
    float mWithAllyBackStepSpeed;
    float mWithAllyBackStepTime;
    float mWithdrawJumpDistance;
    unsigned char mJustAvoidMinAngleOverride;
    unsigned char mJustAvoidMaxAngleOverride;
    unsigned char mJustAvoidNoHitDistanceOverride;
    unsigned char mJustAvoidMaxDistanceOverride;
    unsigned char mJustAvoidShootableMaxDistanceOverride;
    unsigned char mJustAvoidShootableSphereRadiusOverride;
    unsigned char mJustAvoidBombMaxDistanceOverride;
    unsigned char mJustAvoidBombchuMaxDistanceOverride;
    unsigned char mGuardMaxAngleOverride;
    unsigned char mWeakPointDamageAngleOverride;
    unsigned char mAttackChaseAngleOverride;
    unsigned char mAttackChaseDistanceFromTargetOverride;
    unsigned char mAttack1MaxAdvanceDistanceOverride;
    unsigned char mAttack2MaxAdvanceDistanceOverride;
    unsigned char mBackStepTimeOverride;
    unsigned char mBackStepSpeedOverride;
    unsigned char mWithAllyBackStepTimeOverride;
    unsigned char mWithAllyBackStepSpeedOverride;
    unsigned char mLongBackFlipJumpHeightOverride;
    unsigned char mBigBackFlipMaxOverride;
    unsigned char mRemainLifeToDoBigBackFlipOverride;
    unsigned char mJumpHeightOverride;
    unsigned char mWithdrawJumpDistanceOverride;
    unsigned char mAllyCheckDistanceOnCircularRunOverride;
    unsigned char mNoInvertOutsideUserPerpByAllyOverride;
    unsigned char mIsOnScreenHalfAngleOverride;
};

}  // namespace game::enemy
