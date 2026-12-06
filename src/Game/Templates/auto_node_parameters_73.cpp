#include "game/ai/gameAutoNodeParameters73.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActiveContactPointNum[] = "ActiveContactPointNum";
inline constexpr char Actor[] = "Actor";
inline constexpr char BaseFramePerSecond[] = "BaseFramePerSecond";
inline constexpr char Bool[] = "Bool";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char CameraForwardDirection[] = "CameraForwardDirection";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char DisplayMode[] = "DisplayMode";
inline constexpr char EventType[] = "EventType";
inline constexpr char FramesStuck[] = "FramesStuck";
inline constexpr char IsChanged[] = "IsChanged";
inline constexpr char IsEnterFixed[] = "IsEnterFixed";
inline constexpr char IsOutside[] = "IsOutside";
inline constexpr char IsOwned[] = "IsOwned";
inline constexpr char IsRagdoll[] = "IsRagdoll";
inline constexpr char IsResetWhenLeave[] = "IsResetWhenLeave";
inline constexpr char IsStable[] = "IsStable";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char LodLevel[] = "LodLevel";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Name[] = "Name";
inline constexpr char PauseType[] = "PauseType";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char State[] = "State";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char ThrownVelocity[] = "ThrownVelocity";
inline constexpr char TotalDeltaTime[] = "TotalDeltaTime";
inline constexpr char UsePerception[] = "UsePerception";
inline constexpr char Vector[] = "Vector";
inline constexpr char WaitASPostThreatend[] = "WaitASPostThreatend";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void OneShotSetSelectBottleInfoToShop::bindParameters() {
    bindIntInput(parameterKeys::BottleItem, mBottleItem);
}

void OneShotShopItemSetModelLodManual::bindParameters() {
    bindIntInput(parameterKeys::LodLevel, mLodLevel);
}

void QueryPhysicsGetInertialBoneModifierStable::bindParameters() {
    bindBoolOutput(parameterKeys::IsStable, mIsStable);
}

void OneShotNpcSendRecoveryFromKnockDownMessage::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotNpcSetupThreatWaitAS::bindParameters() {
    bindStringInput(parameterKeys::WaitASPostThreatend, mWaitASPostThreatend);
}

void OneShotPhysicsRemoveConstraintFromWorld::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
}

void OneShotSetAIScheduleIsFlying::bindParameters() {
    bindBoolInput(parameterKeys::value, mvalue);
}

void OneshotResetStopGeneralCounter::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
}

void SeqOneShotReleasePause::bindParameters() {
    bindStringInput(parameterKeys::PauseType, mPauseType);
}

void QueryActorGetScale::bindParameters() {
    bindVectorOutput(parameterKeys::Scale, mScale);
}

void QueryLifeIsExternalDamaged::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetBaseFramePerSecond::bindParameters() {
    bindFloatOutput(parameterKeys::BaseFramePerSecond, mBaseFramePerSecond);
}

void QueryAttentionSenderGetMessageSender::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryIsNowRagdoll::bindParameters() {
    bindBoolOutput(parameterKeys::IsRagdoll, mIsRagdoll);
}

void OneShotPhysicsChangeBlockableLayerHitMaskEntity::bindParameters() {
    bindIntInput(parameterKeys::LayerHitMaskEntity, mLayerHitMaskEntity);
}

void QueryRagdollReactionGetRagdollReactionState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryQuadrupedCanRodeo::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCameraGetGameCameraDirectionZ::bindParameters() {
    bindVectorOutput(parameterKeys::CameraForwardDirection, mCameraForwardDirection);
}

void QueryHorseIsOwnedHorse::bindParameters() {
    bindBoolOutput(parameterKeys::IsOwned, mIsOwned);
}

void QueryNestIsVisitNestTimeChangedThisFrame::bindParameters() {
    bindBoolOutput(parameterKeys::IsChanged, mIsChanged);
}

void QueryPathFindingHasComponent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecutePerceptionSetInterestEmitType::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetWhenLeave, mIsResetWhenLeave);
}

void QueryNestIsOutsideOfTerritoryNotSacle::bindParameters() {
    bindBoolOutput(parameterKeys::IsOutside, mIsOutside);
}

void QueryQuadrupedGetFramesStuck::bindParameters() {
    bindFloatOutput(parameterKeys::FramesStuck, mFramesStuck);
}

void QueryLiftableGetLastCalcedThrownVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::ThrownVelocity, mThrownVelocity);
}

void QueryNaviGetWaitPlayerState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryGenericgetTotalDeltaTime::bindParameters() {
    bindFloatOutput(parameterKeys::TotalDeltaTime, mTotalDeltaTime);
}

void ExecuteSkullwalltulaAttackMove::bindParameters() {
    bindBoolInput(parameterKeys::IsEnterFixed, mIsEnterFixed);
}

void OneShotSendScrubDekuBrothersLeaveLandBattleMessage::bindParameters() {
    bindStringInput(parameterKeys::MessageType, mMessageType);
}

void OneshotSetLookIKPauseEnable::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void SeqExecuteWaitInputButtonDecideAnim::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void SeqOneShotSetOcarinaDisplayMode::bindParameters() {
    bindIntInput(parameterKeys::DisplayMode, mDisplayMode);
}

void QueryGetActiveContactDataQueueNumPoint::bindParameters() {
    bindIntOutput(parameterKeys::ActiveContactPointNum, mActiveContactPointNum);
}

void ExecuteModelSetVisible::bindParameters() {
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void ExecuteSkullwalltulaSetDireactionAngle::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void AutoParamNode_80affc70::bindParameters() {
    bindIntSetting(parameterKeys::UsePerception, mUsePerception);
}

void OneShotPhiveControllerSetFreeze::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecuteQuadrupedRequestEventIfNotPlaying::bindParameters() {
    bindIntInput(parameterKeys::EventType, mEventType);
}

void SeqExecuteOpenScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void OneShotSendGossipStoneAction::bindParameters() {
    bindIntInput(parameterKeys::State, mState);
}

}  // namespace game::ai
