#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossPhantomGanon {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mAppearPosOffset;
    float mDesiredKeepXZRange;
    pp::Angle mDisableLockOnRadAngle;
    int mDisappearFromDamageFadeOutFrame;
    sead::Vector3f mDisappearPosAfterDamageOffset;
    sead::Vector3f mDisappearPosOffset;
    int mEndLandBattleDamageCount;
    float mRoomRadius;
    float mRushAttackCurveMoveAngle;
    float mRushAttackCurveMoveSpeed;
    float mRushAttackDecelerateStartAngle;
    float mRushAttackDecelerateTargetSpeed;
    float mRushAttackDescentAngle;
    float mRushAttackDescentMoveSpeed;
    float mRushAttackEndRotateApproachRate;
    pp::Angle mRushAttackEndRotateSpeed;
    float mRushAttackHitAnimStartDist;
    pp::Angle mRushAttackMaxLeanAngle;
    float mRushAttackOffsetDist;
    float mRushAttackReturnMoveAngle;
    float mRushAttackReturnMoveSpeed;
    float mRushAttackRushMoveAngle;
    float mRushAttackRushMoveSpeed;
    float mRushAttackSignFrame;
    float mRushAttackTargetUpdateEndRange;
    bool mIsRushAttackDebugDraw;
    unsigned char mEndLandBattleDamageCountOverride;
    unsigned char mRushAttackTargetUpdateEndRangeOverride;
    unsigned char mRushAttackDescentMoveSpeedOverride;
    unsigned char mRushAttackRushMoveSpeedOverride;
    unsigned char mAppearPosOffsetOverride;
    unsigned char mDisappearPosOffsetOverride;
    unsigned char mRushAttackCurveMoveSpeedOverride;
    unsigned char mRushAttackReturnMoveSpeedOverride;
    unsigned char mRushAttackDescentAngleOverride;
    unsigned char mRushAttackRushMoveAngleOverride;
    unsigned char mRushAttackCurveMoveAngleOverride;
    unsigned char mRushAttackReturnMoveAngleOverride;
    unsigned char mIsRushAttackDebugDrawOverride;
    unsigned char mRushAttackSignFrameOverride;
    unsigned char mRushAttackOffsetDistOverride;
    unsigned char mRushAttackMaxLeanAngleOverride;
    unsigned char mRushAttackEndRotateSpeedOverride;
    unsigned char mRushAttackEndRotateApproachRateOverride;
    unsigned char mRushAttackHitAnimStartDistOverride;
    unsigned char mDesiredKeepXZRangeOverride;
    unsigned char mRoomRadiusOverride;
    unsigned char mRushAttackDecelerateStartAngleOverride;
    unsigned char mRushAttackDecelerateTargetSpeedOverride;
    unsigned char mDisappearPosAfterDamageOffsetOverride;
    unsigned char mDisappearFromDamageFadeOutFrameOverride;
    unsigned char mDisableLockOnRadAngleOverride;
};

}  // namespace game::enemy
