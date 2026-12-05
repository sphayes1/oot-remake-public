#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGohmaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    sead::SafeString mEggSpawnBoneName;
    float mAttackCancelDist;
    int mCeilingModeChangeDamageAmount;
    float mCeilingRunApproachRate;
    float mCeilingRunSpeed;
    pp::Angle mCeilingTurnSpeedBeforeEvent;
    float mCeilingTurnStartAngle;
    float mCeilingWalkApproachRate;
    float mCeilingWalkSpeed;
    float mCircleMoveRadius;
    float mEventBootTime;
    float mEventBootTimeInUserPerception;
    float mFallStartAnimMoveDist;
    float mJumpOffStartAnimMoveDist;
    float mLandBattleTargetBackAngle;
    float mLandBattleToHangingBattleFrame;
    float mMaxAngleConsiderFacingDeg;
    float mMaxAngleDistXZ;
    float mMinAngleConsiderFacingDeg;
    float mMinAngleDistXZ;
    unsigned char mAttackCancelDistOverride;
    unsigned char mCircleMoveRadiusOverride;
    unsigned char mEventBootTimeOverride;
    unsigned char mMinAngleConsiderFacingDegOverride;
    unsigned char mCeilingModeChangeDamageAmountOverride;
    unsigned char mEggSpawnBoneNameOverride;
    unsigned char mJumpOffStartAnimMoveDistOverride;
    unsigned char mFallStartAnimMoveDistOverride;
    unsigned char mCeilingTurnSpeedBeforeEventOverride;
    unsigned char mCeilingTurnStartAngleOverride;
    unsigned char mCeilingWalkSpeedOverride;
    unsigned char mCeilingWalkApproachRateOverride;
    unsigned char mCeilingRunSpeedOverride;
    unsigned char mCeilingRunApproachRateOverride;
    unsigned char mLandBattleTargetBackAngleOverride;
    unsigned char mLandBattleToHangingBattleFrameOverride;
    unsigned char mMaxAngleConsiderFacingDegOverride;
    unsigned char mMinAngleDistXZOverride;
    unsigned char mMaxAngleDistXZOverride;
    unsigned char mEventBootTimeInUserPerceptionOverride;
};

}  // namespace game::enemy
