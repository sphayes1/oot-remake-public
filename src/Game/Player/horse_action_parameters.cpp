#include "game/player/horseActionParameters.h"

namespace game::ai {

namespace keys {
extern const char AttackBack[];
extern const char AttackBackAngleCos[];
extern const char AttackBackDistance[];
extern const char AttackBackWait[];
extern const char AttackDefinitelyDistance[];
extern const char AttackFront[];
extern const char AttackFrontAngleCos[];
extern const char AttackFrontDistance[];
extern const char AttackFrontWait[];
extern const char AttackIntervalFrames[];
extern const char ChargePenaltyFrames[];
extern const char ChargeRecoveryFrames[];
extern const char ChargeRecoveryFramesSecondly[];
extern const char CheckFramesAccelerateInputAfterResist[];
extern const char CheckFramesSootheAfterGearTop[];
extern const char CheckFramesSootheAfterJump[];
extern const char CheckFramesSootheAfterResist[];
extern const char CheckFramesSootheAfterRun[];
extern const char CheckFramesSootheAtFirstRun[];
extern const char ChildSelect[];
extern const char DamageReaction[];
extern const char DelayFramesResistChangeSteering[];
extern const char DelayFramesResistGearDown[];
extern const char DesiredMoveDir[];
extern const char Eat[];
extern const char EatFollow[];
extern const char EnableScaleLOSParamWhenIsHitPrev[];
extern const char EnableStrongRailTrace[];
extern const char Escape[];
extern const char EscapeCountThreshold[];
extern const char EscapeDelayFramesMax[];
extern const char EscapeDelayFramesMin[];
extern const char EscapeFire[];
extern const char EscapeSmall[];
extern const char FallHeightForPlayingAS[];
extern const char FallHeightForPlayingASInRunning[];
extern const char FallRayCastLength[];
extern const char FamiliarityEffectDelayFrames[];
extern const char FamiliarityThresholdOfRailTrace[];
extern const char FamiliarityThresholdOfResist[];
extern const char FamiliarityThresholdOfWaitAngry[];
extern const char ForwardBentFramesAtGearTop[];
extern const char FramesPlayAngryWhileResist[];
extern const char MinFramesForRunSoothe[];
extern const char MoveAttackCLOSDistanceByRadius[];
extern const char MoveToPlayer[];
extern const char NavMeshCharacterRadiusScale[];
extern const char PostEscapeFailure[];
extern const char ResistChangeSteeringInputRange[];
extern const char ResistChangeSteeringMaxFrames[];
extern const char ResistChangeSteeringMinFrames[];
extern const char ResistChangeSteeringProbability[];
extern const char ResistGearDownProbability[];
extern const char SlideFilterLerpRatioScale[];
extern const char StaggerVelocityThreshold[];
extern const char Wait[];
extern const char Wander[];
extern const char WanderAfterEscape[];
extern const char Warp[];
extern const char WarpPos[];
}  // namespace keys

void ExecuteHorseRiddenByPlayer::bindParameters() {
    bindFloatSetting(keys::NavMeshCharacterRadiusScale, mNavMeshCharacterRadiusScale);
    bindFloatSetting(keys::ChargeRecoveryFrames, mChargeRecoveryFrames);
    bindFloatSetting(keys::ChargeRecoveryFramesSecondly, mChargeRecoveryFramesSecondly);
    bindFloatSetting(keys::ChargePenaltyFrames, mChargePenaltyFrames);
    bindFloatSetting(keys::FamiliarityThresholdOfWaitAngry, mFamiliarityThresholdOfWaitAngry);
    bindFloatSetting(keys::FamiliarityThresholdOfResist, mFamiliarityThresholdOfResist);
    bindFloatSetting(keys::ResistGearDownProbability, mResistGearDownProbability);
    bindFloatSetting(keys::ResistChangeSteeringProbability, mResistChangeSteeringProbability);
    bindFloatSetting(keys::ResistChangeSteeringMinFrames, mResistChangeSteeringMinFrames);
    bindFloatSetting(keys::ResistChangeSteeringMaxFrames, mResistChangeSteeringMaxFrames);
    bindFloatSetting(keys::ResistChangeSteeringInputRange, mResistChangeSteeringInputRange);
    bindFloatSetting(keys::FramesPlayAngryWhileResist, mFramesPlayAngryWhileResist);
    bindFloatSetting(keys::DelayFramesResistGearDown, mDelayFramesResistGearDown);
    bindFloatSetting(keys::DelayFramesResistChangeSteering, mDelayFramesResistChangeSteering);
    bindFloatSetting(keys::ForwardBentFramesAtGearTop, mForwardBentFramesAtGearTop);
    bindFloatSetting(keys::FallHeightForPlayingAS, mFallHeightForPlayingAS);
    bindFloatSetting(keys::FallHeightForPlayingASInRunning, mFallHeightForPlayingASInRunning);
    bindFloatSetting(keys::FallRayCastLength, mFallRayCastLength);
    bindFloatSetting(keys::FamiliarityEffectDelayFrames, mFamiliarityEffectDelayFrames);
    bindFloatSetting(keys::CheckFramesSootheAtFirstRun, mCheckFramesSootheAtFirstRun);
    bindFloatSetting(keys::CheckFramesSootheAfterRun, mCheckFramesSootheAfterRun);
    bindFloatSetting(keys::MinFramesForRunSoothe, mMinFramesForRunSoothe);
    bindFloatSetting(keys::CheckFramesSootheAfterGearTop, mCheckFramesSootheAfterGearTop);
    bindFloatSetting(keys::CheckFramesSootheAfterJump, mCheckFramesSootheAfterJump);
    bindFloatSetting(keys::CheckFramesSootheAfterResist, mCheckFramesSootheAfterResist);
    bindFloatSetting(keys::CheckFramesAccelerateInputAfterResist, mCheckFramesAccelerateInputAfterResist);
    bindFloatSetting(keys::FamiliarityThresholdOfRailTrace, mFamiliarityThresholdOfRailTrace);
    bindBoolInput(keys::EnableScaleLOSParamWhenIsHitPrev, mEnableScaleLOSParamWhenIsHitPrev);
    bindFloatInput(keys::SlideFilterLerpRatioScale, mSlideFilterLerpRatioScale);
    bindBoolInput(keys::EnableStrongRailTrace, mEnableStrongRailTrace);
}

void UnriddenHorseSelector::bindParameters() {
    bindFloatSetting(keys::StaggerVelocityThreshold, mStaggerVelocityThreshold);
    bindFloatSetting(keys::AttackIntervalFrames, mAttackIntervalFrames);
    bindFloatSetting(keys::AttackFrontDistance, mAttackFrontDistance);
    bindFloatSetting(keys::AttackFrontAngleCos, mAttackFrontAngleCos);
    bindFloatSetting(keys::AttackBackDistance, mAttackBackDistance);
    bindFloatSetting(keys::AttackBackAngleCos, mAttackBackAngleCos);
    bindFloatSetting(keys::AttackDefinitelyDistance, mAttackDefinitelyDistance);
    bindFloatSetting(keys::MoveAttackCLOSDistanceByRadius, mMoveAttackCLOSDistanceByRadius);
    bindIntSetting(keys::EscapeCountThreshold, mEscapeCountThreshold);
    bindFloatSetting(keys::EscapeDelayFramesMin, mEscapeDelayFramesMin);
    bindFloatSetting(keys::EscapeDelayFramesMax, mEscapeDelayFramesMax);
    bindIntInput(keys::ChildSelect, mChildSelect);
    bindVectorOutput(keys::DesiredMoveDir, mDesiredMoveDir);
    bindVectorOutput(keys::WarpPos, mWarpPos);
    mWait = findChildIndex(keys::Wait);
    mWander = findChildIndex(keys::Wander);
    mWanderAfterEscape = findChildIndex(keys::WanderAfterEscape);
    mEat = findChildIndex(keys::Eat);
    mEatFollow = findChildIndex(keys::EatFollow);
    mMoveToPlayer = findChildIndex(keys::MoveToPlayer);
    mEscapeSmall = findChildIndex(keys::EscapeSmall);
    mEscape = findChildIndex(keys::Escape);
    mEscapeFire = findChildIndex(keys::EscapeFire);
    mPostEscapeFailure = findChildIndex(keys::PostEscapeFailure);
    mAttackFront = findChildIndex(keys::AttackFront);
    mAttackBack = findChildIndex(keys::AttackBack);
    mAttackFrontWait = findChildIndex(keys::AttackFrontWait);
    mAttackBackWait = findChildIndex(keys::AttackBackWait);
    mDamageReaction = findChildIndex(keys::DamageReaction);
    mWarp = findChildIndex(keys::Warp);
}

}  // namespace game::ai
