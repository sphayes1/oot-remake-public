#include "game/ai/gameAutoNodeParameters67.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionSeqStatus[] = "ActionSeqStatus";
inline constexpr char ActionType[] = "ActionType";
inline constexpr char Actor[] = "Actor";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char AutoUpdateType[] = "AutoUpdateType";
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char Distance[] = "Distance";
inline constexpr char EventRequestState[] = "EventRequestState";
inline constexpr char FallHeightThreshold[] = "FallHeightThreshold";
inline constexpr char Forward[] = "Forward";
inline constexpr char GravityScale[] = "GravityScale";
inline constexpr char HomePosition[] = "HomePosition";
inline constexpr char HomeRotation[] = "HomeRotation";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char LastTerrorType[] = "LastTerrorType";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char MainBody[] = "MainBody";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char MoveStateType[] = "MoveStateType";
inline constexpr char Position[] = "Position";
inline constexpr char Race[] = "Race";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char Scale[] = "Scale";
inline constexpr char SetSecond[] = "SetSecond";
inline constexpr char ShadowAlpha[] = "ShadowAlpha";
inline constexpr char SpecialDeal[] = "SpecialDeal";
inline constexpr char State[] = "State";
inline constexpr char TargetProcess[] = "TargetProcess";
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char TerrorType[] = "TerrorType";
inline constexpr char Time[] = "Time";
inline constexpr char Type[] = "Type";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void QueryPhysicsGetLinearVelocityFromDisplacement::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryOutBottlePos::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsCctGetForwardDir::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryActorGetForwardDir::bindParameters() {
    bindVectorOutput(parameterKeys::Forward, mForward);
}

void QueryActorGetPosition::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryActorGetHomePosition::bindParameters() {
    bindVectorOutput(parameterKeys::HomePosition, mHomePosition);
}

void QueryPhysicsCctGetLinearVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void QueryActorGetCreatorLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryActorGetMat33F::bindParameters() {
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryPhysicsGetMainRigidBody::bindParameters() {
    bindObjectOutput(parameterKeys::MainBody, mMainBody);
}

void QueryGenericGetOwnActorLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryActorGetHomeRotation::bindParameters() {
    bindObjectOutput(parameterKeys::HomeRotation, mHomeRotation);
}

void QueryAIScheduleGetLastTerrorType::bindParameters() {
    bindIntOutput(parameterKeys::LastTerrorType, mLastTerrorType);
}

void QueryAIScheduleGetGatheringStateType::bindParameters() {
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryAIScheduleGetTerrorType::bindParameters() {
    bindIntOutput(parameterKeys::TerrorType, mTerrorType);
}

void QueryPouchContentGetRequestedTargetProcess::bindParameters() {
    bindIntOutput(parameterKeys::TargetProcess, mTargetProcess);
}

void QueryPouchContentGetSpecialDeal::bindParameters() {
    bindIntOutput(parameterKeys::SpecialDeal, mSpecialDeal);
}

void QueryAISchedulergetCurrentAISchedule::bindParameters() {
    bindIntOutput(parameterKeys::ActionType, mActionType);
}

void QueryPathfindingGetState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryUMiiGetRace::bindParameters() {
    bindIntOutput(parameterKeys::Race, mRace);
}

void QueryEventMemberGetEventRequestState::bindParameters() {
    bindIntOutput(parameterKeys::EventRequestState, mEventRequestState);
}

void QueryAIScheduleGetTerrorAffiliation::bindParameters() {
    bindIntOutput(parameterKeys::AffiliationType, mAffiliationType);
}

void QueryPathfindingGetInitialCharacterType::bindParameters() {
    bindIntOutput(parameterKeys::CharacterType, mCharacterType);
}

void QueryPhysicsGetCharacterControllerUpdateRotateType::bindParameters() {
    bindIntOutput(parameterKeys::AutoUpdateType, mAutoUpdateType);
}

void QueryAIScheduleGetChaseState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryPhysicsCctGetCurrentMoveStateType::bindParameters() {
    bindIntOutput(parameterKeys::MoveStateType, mMoveStateType);
}

void QueryNpcGetReceiveIntrestType::bindParameters() {
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryActorGetPostionAndRotation::bindParameters() {
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryGetNowActionSeqStatus::bindParameters() {
    bindIntOutput(parameterKeys::ActionSeqStatus, mActionSeqStatus);
}

void OneShotAIScheduleRailTraceSetArrivalDistance::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
}

void ExecutePot::bindParameters() {
    bindFloatInput(parameterKeys::FallHeightThreshold, mFallHeightThreshold);
}

void ExecutePathfindingScaleCharacterRadius::bindParameters() {
    bindFloatInput(parameterKeys::Scale, mScale);
}

void OneShotPhysicsCctJump::bindParameters() {
    bindFloatInput(parameterKeys::JumpHeight, mJumpHeight);
}

void OneShotPathfindingSetGoalReachedDistance::bindParameters() {
    bindFloatInput(parameterKeys::Distance, mDistance);
}

void ExecutePhysicsCctReduceRotateVelocity::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
}

void ExecuteAIScheduleSetRoamWaitTime::bindParameters() {
    bindFloatInput(parameterKeys::Time, mTime);
}

void OneShotAIScheduleSetTerrorLevel::bindParameters() {
    bindFloatInput(parameterKeys::TerrorLevel, mTerrorLevel);
}

void OneShotGameModelControllerSetShadowAlpha::bindParameters() {
    bindFloatInput(parameterKeys::ShadowAlpha, mShadowAlpha);
}

void OneShotPhysicsCctSetGravityScale::bindParameters() {
    bindFloatInput(parameterKeys::GravityScale, mGravityScale);
}

void OneShotAIScheduleSetKeepTerrorTimer::bindParameters() {
    bindFloatInput(parameterKeys::SetSecond, mSetSecond);
}

}  // namespace game::ai
