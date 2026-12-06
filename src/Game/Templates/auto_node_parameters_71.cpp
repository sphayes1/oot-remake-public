#include "game/ai/gameAutoNodeParameters71.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char EventTurnType[] = "EventTurnType";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsOpened[] = "IsOpened";
inline constexpr char IsOutside[] = "IsOutside";
inline constexpr char IsRequestDeleteOrSleepOrFadingOut[] = "IsRequestDeleteOrSleepOrFadingOut";
inline constexpr char IsResetVisitInterestSpotFlagAll[] = "IsResetVisitInterestSpotFlagAll";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValue[] = "IsValue";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char MoveUpDir[] = "MoveUpDir";
inline constexpr char Partial[] = "Partial";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SetState[] = "SetState";
inline constexpr char SweepOutKeyName[] = "SweepOutKeyName";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TransitionCommand[] = "TransitionCommand";
inline constexpr char Type[] = "Type";
inline constexpr char WaterDepth[] = "WaterDepth";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void ExecuteEventUpdateBSAExternally::bindParameters() {
    bindIntInput(parameterKeys::BrainVerb, mBrainVerb);
}

void QueryNestIsOutsideOfTerritory::bindParameters() {
    bindBoolOutput(parameterKeys::IsOutside, mIsOutside);
}

void OneShotModelRigLightSetSleep::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSoundSetPortalIsOpened::bindParameters() {
    bindBoolInput(parameterKeys::IsOpened, mIsOpened);
}

void OneShotSweepOutRequestStartNoHit::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void QueryAIScheduleIsInRailTraceRatePos::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecutePosVibrateCheckerActivatorOnMoveCtrlSeq::bindParameters() {
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
}

void QueryGetGravityMasterScale::bindParameters() {
    bindFloatOutput(parameterKeys::Scale, mScale);
}

void QueryActorIsDebugCreate::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetChaseState::bindParameters() {
    bindIntInput(parameterKeys::SetState, mSetState);
}

void OneShotSweepOutRequestSweepOutAndEnd::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void QueryCctHasRagdollController::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsInHidingHole::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableIsFall::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsDungeonRoomCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsValue, mIsValue);
}

void QueryIsPlayerInHidingHole::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRagdollReactionHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGenericIsRequestDeleteOrSleepOrFadingOut::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestDeleteOrSleepOrFadingOut, mIsRequestDeleteOrSleepOrFadingOut);
}

void QueryLiftableIsPutState::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctGetMoveUpDir::bindParameters() {
    bindVectorOutput(parameterKeys::MoveUpDir, mMoveUpDir);
}

void OneShotDropSetDropValid::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void binary_reference_809a8b00::bindParameters() {
    bindStringSetting(parameterKeys::TransitionCommand, mTransitionCommand);
}

void QueryBSAIsReturnFromEventAI::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteNPCSetTargetBBWhenPatrolMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void OneShotPhysicsCctChangePosition::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteSweepOutHoldNoHitWithSweepOutAndLeaveSweepOut::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void QueryPhysicsCctGetWaterDepth::bindParameters() {
    bindFloatOutput(parameterKeys::WaterDepth, mWaterDepth);
}

void QueryAIScheduleGetEventTurnType::bindParameters() {
    bindIntOutput(parameterKeys::EventTurnType, mEventTurnType);
}

void QueryAIScheduleGetFlyMoveClampVerticalImpulse::bindParameters() {
    bindFloatOutput(parameterKeys::value, mvalue);
}

void QueryAIScheduleGetFlyMoveSpeedApproachRate::bindParameters() {
    bindFloatOutput(parameterKeys::value, mvalue);
}

void QueryAIScheduleGetIsAIScheduleBSA::bindParameters() {
    bindBoolOutput(parameterKeys::value, mvalue);
}

void ExecuteCalcTargetInaccessibleReason::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void ExecuteEnemyCommonGuardBreakOmenEmit::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
}

void ExecuteEnemyCommonAttackTargetDisable::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
}

void ExecutePhysicsCctApplyLinearVelocity::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void SeqOneShotLoadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void OneShotAIScheduleChangeArrivalAS::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
}

void OneShotNpcResetAllInterestInfo::bindParameters() {
    bindBoolInput(parameterKeys::IsResetVisitInterestSpotFlagAll, mIsResetVisitInterestSpotFlagAll);
}

void OneshotResetPerceptionParam::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotAIScheduleChangeTargetInstanceName::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

}  // namespace game::ai
