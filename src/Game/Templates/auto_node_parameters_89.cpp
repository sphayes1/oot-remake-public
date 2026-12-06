#include "game/ai/gameAutoNodeParameters89.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASKey[] = "ASKey";
inline constexpr char Bool[] = "Bool";
inline constexpr char ClearMessageType[] = "ClearMessageType";
inline constexpr char CurrentFormType[] = "CurrentFormType";
inline constexpr char DetonationReason[] = "DetonationReason";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char ForceActionSequenceChange[] = "ForceActionSequenceChange";
inline constexpr char Gear[] = "Gear";
inline constexpr char IsBossGuay[] = "IsBossGuay";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableDebug[] = "IsEnableDebug";
inline constexpr char IsLODDisable[] = "IsLODDisable";
inline constexpr char IsOnGround[] = "IsOnGround";
inline constexpr char IsOpened[] = "IsOpened";
inline constexpr char IsTrig[] = "IsTrig";
inline constexpr char IsUpdateDirectionAngleEnter[] = "IsUpdateDirectionAngleEnter";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MoveDirection[] = "MoveDirection";
inline constexpr char ParamKey[] = "ParamKey";
inline constexpr char PartialSlot[] = "PartialSlot";
inline constexpr char ReactionDelayType[] = "ReactionDelayType";
inline constexpr char RupeeCount[] = "RupeeCount";
inline constexpr char SetSecond[] = "SetSecond";
inline constexpr char SleepReason[] = "SleepReason";
inline constexpr char SpawnTime[] = "SpawnTime";
inline constexpr char TargetJellyfishIndex[] = "TargetJellyfishIndex";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Type[] = "Type";
inline constexpr char Valid[] = "Valid";
}  // namespace parameterKeys

void ExecuteQuadrupedRequestUpdateBrain::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
}

void ExecuteRiderSetDesiredGear::bindParameters() {
    bindIntInput(parameterKeys::Gear, mGear);
}

void ExecuteRiderSetTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteRollingRockEmitWaterFallEffect::bindParameters() {
    bindVectorInput(parameterKeys::MoveDirection, mMoveDirection);
}

void ExecuteRollingRockGerudoTrainingGroundAddImpulse::bindParameters() {
    bindBoolInput(parameterKeys::IsOnGround, mIsOnGround);
}

void ExecuteRollingRockSpawnActorControl::bindParameters() {
    bindFloatInput(parameterKeys::SpawnTime, mSpawnTime);
}

void ExecuteRupeeCounterView::bindParameters() {
    bindIntInput(parameterKeys::RupeeCount, mRupeeCount);
}

void ExecuteScrubForestStageManagerAI::bindParameters() {
    bindBoolInput(parameterKeys::IsLODDisable, mIsLODDisable);
}

void ExecuteShopItemSendSoldOutMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void ExecuteSkullKidSetDirectionAngle::bindParameters() {
    bindBoolInput(parameterKeys::IsUpdateDirectionAngleEnter, mIsUpdateDirectionAngleEnter);
}

void ExecuteSoundBgmFade::bindParameters() {
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void ExecuteSoundPortal::bindParameters() {
    bindBoolInput(parameterKeys::IsOpened, mIsOpened);
}

void ExecuteTestSample::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecuteTrickyDoorPushObject::bindParameters() {
    bindBoolInput(parameterKeys::IsTrig, mIsTrig);
}

void ExecuteVolvagiaFireBreathFieldManager::bindParameters() {
    bindBoolSetting(parameterKeys::IsEnableDebug, mIsEnableDebug);
}

void OnShotPhysicsCctEnableChainController::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetAfterTerrorTimer::bindParameters() {
    bindFloatInput(parameterKeys::SetSecond, mSetSecond);
}

void OneShotAIScheduleSetReactionDelayTimer::bindParameters() {
    bindIntInput(parameterKeys::ReactionDelayType, mReactionDelayType);
}

void OneShotASChangeKakashiDancePartialSetting::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotActorRequestSleep::bindParameters() {
    bindIntInput(parameterKeys::SleepReason, mSleepReason);
}

void OneShotAnimeDrivenMoveSetASPartialSlot::bindParameters() {
    bindIntInput(parameterKeys::PartialSlot, mPartialSlot);
}

void OneShotAttentionReceiverChangeValid::bindParameters() {
    bindBoolInput(parameterKeys::Valid, mValid);
}

void OneShotAutoPlacementMgrAddGuaySpawnAnchorPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsBossGuay, mIsBossGuay);
}

void binary_reference_828d8bc0::bindParameters() {
    bindBoolInput(parameterKeys::ForceActionSequenceChange, mForceActionSequenceChange);
}

void OneShotBarinadeJellyfishActivateAttackParam::bindParameters() {
    bindIntInput(parameterKeys::TargetJellyfishIndex, mTargetJellyfishIndex);
}

void OneShotBarinadeJellyfishSetCurrentFormTypeToBlackboard::bindParameters() {
    bindIntInput(parameterKeys::CurrentFormType, mCurrentFormType);
}

void OneShotBombFlowerGrassSetFruitIsAllowDeathDuringEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotBongoBongoHandMessageSend::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
}

void OneShotCctSetBounceSuppressorType::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotChemicalRequestDetonate::bindParameters() {
    bindIntInput(parameterKeys::DetonationReason, mDetonationReason);
}

void OneShotChemicalRequestNotInteractWithWorld::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotChemicalRequestUnaffectedByElement::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotChemicalSetTemporaryNoLightRadiate::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotClearEnemyMessageData::bindParameters() {
    bindIntInput(parameterKeys::ClearMessageType, mClearMessageType);
}

void OneShotCorrectPlacement::bindParameters() {
    bindStringInput(parameterKeys::ParamKey, mParamKey);
}

void OneShotDamageCalculatorSetDisableCalcHeadShot::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void OneShotDarkLinkASPlayAllUpper::bindParameters() {
    bindStringSetting(parameterKeys::ASKey, mASKey);
}

void OneShotDeadHandSendMessage::bindParameters() {
    bindStringInput(parameterKeys::MessageType, mMessageType);
}

void OneShotDungeonBossDodongoMessageSend::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
}

void OneShotDungeonBossGanondorfEmitEffectReflect::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

}  // namespace game::ai
