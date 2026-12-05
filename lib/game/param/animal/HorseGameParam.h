#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class HorseGameParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mEmitterKeyNameBeforeEscape;
    unsigned char mReserved40[0x40];
    float mAttackPowerMultiplierGear2;
    float mAttackPowerMultiplierGear3;
    float mAttackPowerMultiplierGearTop;
    float mCarriedItemDelayFrames;
    sead::Vector3f mCarriedItemPosRTYOffset;
    sead::Vector3f mCarriedItemPosRTYWidth;
    float mChargeAttackOffsetY;
    float mDelayFrames;
    float mDyingFrames;
    float mEatFollowDistance;
    float mEscapeBaseDistance;
    int mGear0Level;
    int mGear1Level;
    int mGear2Level;
    int mGear3Level;
    int mGearTopLevel;
    float mJumpAdjustPlayRateMax;
    float mJumpAdjustPlayRateMaxWhileRace;
    float mJumpAdjustPlayRateMin;
    float mJumpAdjustPlayRateMinWhileRace;
    float mJumpCheckLOSDistanceSecForRace;
    float mMaxStickXForEat;
    float mMaxStickYForEat;
    int mMoveShiftLevel;
    float mOffsetDistanceSec;
    float mTargetDirToStickX;
    float mTargetDistOffset;
    float mTargetDistToStickY;
    float mTerrorCenterOffsetBeforeEscape;
    float mTerrorRadius;
    float mTerrorRadiusBeforeEscape;
    float mThresholdForEat;
    float mWaitDistance;
    bool mCheckIsStableWhenDead;
    bool mEmitTerrorBeforeEscape;
    unsigned char mAttackPowerMultiplierGear2Override;
    unsigned char mAttackPowerMultiplierGear3Override;
    unsigned char mAttackPowerMultiplierGearTopOverride;
    unsigned char mChargeAttackOffsetYOverride;
    unsigned char mCheckIsStableWhenDeadOverride;
    unsigned char mDyingFramesOverride;
    unsigned char mTargetDirToStickXOverride;
    unsigned char mTargetDistOffsetOverride;
    unsigned char mTargetDistToStickYOverride;
    unsigned char mMaxStickXForEatOverride;
    unsigned char mMaxStickYForEatOverride;
    unsigned char mDelayFramesOverride;
    unsigned char mEatFollowDistanceOverride;
    unsigned char mThresholdForEatOverride;
    unsigned char mCarriedItemPosRTYOffsetOverride;
    unsigned char mCarriedItemPosRTYWidthOverride;
    unsigned char mCarriedItemDelayFramesOverride;
    unsigned char mWaitDistanceOverride;
    unsigned char mGear0LevelOverride;
    unsigned char mGear1LevelOverride;
    unsigned char mGear2LevelOverride;
    unsigned char mGear3LevelOverride;
    unsigned char mGearTopLevelOverride;
    unsigned char mMoveShiftLevelOverride;
    unsigned char mOffsetDistanceSecOverride;
    unsigned char mTerrorRadiusOverride;
    unsigned char mReserved130[0x1];
    unsigned char mEscapeBaseDistanceOverride;
    unsigned char mJumpAdjustPlayRateMinOverride;
    unsigned char mJumpAdjustPlayRateMaxOverride;
    unsigned char mJumpAdjustPlayRateMinWhileRaceOverride;
    unsigned char mJumpAdjustPlayRateMaxWhileRaceOverride;
    unsigned char mJumpCheckLOSDistanceSecForRaceOverride;
    unsigned char mEmitTerrorBeforeEscapeOverride;
    unsigned char mEmitterKeyNameBeforeEscapeOverride;
    unsigned char mTerrorRadiusBeforeEscapeOverride;
    unsigned char mTerrorCenterOffsetBeforeEscapeOverride;
};

}  // namespace game::animal
