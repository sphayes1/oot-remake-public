#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FloormasterLittleParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mConstraintsBoneName;
    float mAppearJumpHeight;
    float mAppearJumpSpeed;
    float mConstraintsXZDistOffset;
    float mConstraintsYDistOffset;
    float mGenerateInvincibleFrame;
    float mJumpAttackApproachDirRate;
    float mJumpAttackHeight;
    float mJumpAttackMaxSpeed;
    float mJumpAttackMaxSpeedDistance;
    float mJumpAttackMinSpeed;
    float mJumpAttackMinSpeedDistance;
    float mKnockBackSpeed;
    float mMaxDistanceToTargetInWander;
    float mMetamorphoseJumpHeight;
    float mMinDistanceToTargetInWander;
    float mSmallDamageFrame;
    float mWaitFrameAfterAttack;
    float mWaitTimeInWander;
    unsigned char mAppearJumpSpeedOverride;
    unsigned char mAppearJumpHeightOverride;
    unsigned char mGenerateInvincibleFrameOverride;
    unsigned char mJumpAttackMinSpeedOverride;
    unsigned char mJumpAttackMinSpeedDistanceOverride;
    unsigned char mJumpAttackMaxSpeedOverride;
    unsigned char mJumpAttackMaxSpeedDistanceOverride;
    unsigned char mJumpAttackHeightOverride;
    unsigned char mWaitFrameAfterAttackOverride;
    unsigned char mJumpAttackApproachDirRateOverride;
    unsigned char mConstraintsBoneNameOverride;
    unsigned char mConstraintsXZDistOffsetOverride;
    unsigned char mConstraintsYDistOffsetOverride;
    unsigned char mWaitTimeInWanderOverride;
    unsigned char mKnockBackSpeedOverride;
    unsigned char mMinDistanceToTargetInWanderOverride;
    unsigned char mMaxDistanceToTargetInWanderOverride;
    unsigned char mMetamorphoseJumpHeightOverride;
    unsigned char mSmallDamageFrameOverride;
};

}  // namespace game::enemy
