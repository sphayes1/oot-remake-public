#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class ExecuteHorseRiddenByPlayer : public ActionParameterNode {
public:
    void bindParameters();

private:
    uint8_t mActionState[0x3d8];
    ParamPtr<float> mNavMeshCharacterRadiusScale;
    ParamPtr<float> mChargeRecoveryFrames;
    ParamPtr<float> mChargeRecoveryFramesSecondly;
    ParamPtr<float> mChargePenaltyFrames;
    ParamPtr<float> mFamiliarityThresholdOfWaitAngry;
    ParamPtr<float> mFamiliarityThresholdOfResist;
    ParamPtr<float> mResistGearDownProbability;
    ParamPtr<float> mResistChangeSteeringProbability;
    ParamPtr<float> mResistChangeSteeringMinFrames;
    ParamPtr<float> mResistChangeSteeringMaxFrames;
    ParamPtr<float> mResistChangeSteeringInputRange;
    ParamPtr<float> mFramesPlayAngryWhileResist;
    ParamPtr<float> mDelayFramesResistGearDown;
    ParamPtr<float> mDelayFramesResistChangeSteering;
    ParamPtr<float> mForwardBentFramesAtGearTop;
    ParamPtr<float> mFallHeightForPlayingAS;
    ParamPtr<float> mFallHeightForPlayingASInRunning;
    ParamPtr<float> mFallRayCastLength;
    ParamPtr<float> mFamiliarityEffectDelayFrames;
    ParamPtr<float> mCheckFramesSootheAtFirstRun;
    ParamPtr<float> mCheckFramesSootheAfterRun;
    ParamPtr<float> mMinFramesForRunSoothe;
    ParamPtr<float> mCheckFramesSootheAfterGearTop;
    ParamPtr<float> mCheckFramesSootheAfterJump;
    ParamPtr<float> mCheckFramesSootheAfterResist;
    ParamPtr<float> mCheckFramesAccelerateInputAfterResist;
    ParamPtr<float> mFamiliarityThresholdOfRailTrace;
    ParamPtr<bool> mEnableScaleLOSParamWhenIsHitPrev;
    ParamPtr<float> mSlideFilterLerpRatioScale;
    ParamPtr<bool> mEnableStrongRailTrace;
};

class UnriddenHorseSelector : public ActionParameterNode {
public:
    void bindParameters();

private:
    // The existing selector layout extends through the flags at +0x90.
    uint8_t mSelectorState[sizeof(SelectorHorseNotRidden) - sizeof(ActionParameterNode)];
    ParamPtr<float> mStaggerVelocityThreshold;
    ParamPtr<float> mAttackIntervalFrames;
    ParamPtr<float> mAttackFrontDistance;
    ParamPtr<float> mAttackFrontAngleCos;
    ParamPtr<float> mAttackBackDistance;
    ParamPtr<float> mAttackBackAngleCos;
    ParamPtr<float> mAttackDefinitelyDistance;
    ParamPtr<float> mMoveAttackCLOSDistanceByRadius;
    ParamPtr<int32_t> mEscapeCountThreshold;
    ParamPtr<float> mEscapeDelayFramesMin;
    ParamPtr<float> mEscapeDelayFramesMax;
    ParamPtr<int32_t> mChildSelect;
    ParamPtr<sead::Vector3f> mDesiredMoveDir;
    ParamPtr<sead::Vector3f> mWarpPos;
    uint8_t mWait;
    uint8_t mWander;
    uint8_t mWanderAfterEscape;
    uint8_t mEat;
    uint8_t mEatFollow;
    uint8_t mMoveToPlayer;
    uint8_t mEscapeSmall;
    uint8_t mEscape;
    uint8_t mEscapeFire;
    uint8_t mPostEscapeFailure;
    uint8_t mAttackFront;
    uint8_t mAttackBack;
    uint8_t mAttackFrontWait;
    uint8_t mAttackBackWait;
    uint8_t mDamageReaction;
    uint8_t mWarp;
};

}  // namespace game::ai
