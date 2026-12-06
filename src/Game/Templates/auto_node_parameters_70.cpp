#include "game/ai/gameAutoNodeParameters70.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char Bool[] = "Bool";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char Enable[] = "Enable";
inline constexpr char EquipmentStateType[] = "EquipmentStateType";
inline constexpr char Frame[] = "Frame";
inline constexpr char FrameNum[] = "FrameNum";
inline constexpr char FullScreenUIType[] = "FullScreenUIType";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsChrouch[] = "IsChrouch";
inline constexpr char IsEventMember[] = "IsEventMember";
inline constexpr char IsFlagOn[] = "IsFlagOn";
inline constexpr char IsForbid[] = "IsForbid";
inline constexpr char IsLockOn[] = "IsLockOn";
inline constexpr char IsMultiBattleArea[] = "IsMultiBattleArea";
inline constexpr char IsPrepared[] = "IsPrepared";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsSheatheEquipToolOnInterrupt[] = "IsSheatheEquipToolOnInterrupt";
inline constexpr char IsWeaponEquipped[] = "IsWeaponEquipped";
inline constexpr char Result[] = "Result";
inline constexpr char Title[] = "Title";
inline constexpr char TransitionFrame[] = "TransitionFrame";
}  // namespace parameterKeys

void QueryIsPlayerChild::bindParameters() {
    bindBoolOutput(parameterKeys::IsChild, mIsChild);
}

void QueryIsChildhood::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetForceIsNotAlignmentWaitPosition::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void QieryAIScheduleIsRailMoveReverse::bindParameters() {
    bindBoolOutput(parameterKeys::IsReverse, mIsReverse);
}

void QueryAttentionSenderGetCheckIsLockedOn::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcIsCrouchRideHorse::bindParameters() {
    bindBoolOutput(parameterKeys::IsChrouch, mIsChrouch);
}

void QueryGenericIsGameCameraLockOn::bindParameters() {
    bindBoolOutput(parameterKeys::IsLockOn, mIsLockOn);
}

void QueryLiftableIsThrownState::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotEventPerformerSendErrorToEventResource::bindParameters() {
    bindStringInput(parameterKeys::Title, mTitle);
}

void QueryGenericGetIsMultiBattleArea::bindParameters() {
    bindBoolOutput(parameterKeys::IsMultiBattleArea, mIsMultiBattleArea);
}

void QueryGetVolatileGeneralPurposeFlag::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsOnMaskTalkFlag::bindParameters() {
    bindBoolOutput(parameterKeys::IsFlagOn, mIsFlagOn);
}

void SeqOneShotSetCurrentFullScreenUIType::bindParameters() {
    bindIntInput(parameterKeys::FullScreenUIType, mFullScreenUIType);
}

void QueryIsOnAmiiboMaskTalkFlag::bindParameters() {
    bindBoolOutput(parameterKeys::IsFlagOn, mIsFlagOn);
}

void OneShotEventResetToInGameParametersDoF::bindParameters() {
    bindIntInput(parameterKeys::TransitionFrame, mTransitionFrame);
}

void OneShotRequestResetToInGameParametersVignetting::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
}

void OneshotSetCutChangeCopyFrameNum::bindParameters() {
    bindIntInput(parameterKeys::FrameNum, mFrameNum);
}

void OneShotAIScheduleForceSetRecentTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleForceSetAmiiboMaskTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleForceSetMaskTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetVolatileGeneralPurposeFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleSetTerrorAffiliation::bindParameters() {
    bindIntInput(parameterKeys::AffiliationType, mAffiliationType);
}

void OneShotAIScheduleOverWriteEquipmentState::bindParameters() {
    bindIntInput(parameterKeys::EquipmentStateType, mEquipmentStateType);
}

void OneShotAIScheduleChangeEquipStateThreatend::bindParameters() {
    bindIntInput(parameterKeys::EquipmentStateType, mEquipmentStateType);
}

void QueryIsFirstValidBrainVerb::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleUseCustomTerrorMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLifterIsStateSetup::bindParameters() {
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryBSAInterruptSeqSettingsIsDropPreparedShootable::bindParameters() {
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryBSAInterruptSeqSettingsIsSheatheEquipToolOnInterrupt::bindParameters() {
    bindBoolOutput(parameterKeys::IsSheatheEquipToolOnInterrupt, mIsSheatheEquipToolOnInterrupt);
}

void QueryEquipmentUserIsShooterPrepared::bindParameters() {
    bindBoolOutput(parameterKeys::IsPrepared, mIsPrepared);
}

void QueryLifterIsStateBindWithLiftable::bindParameters() {
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryAIScheduleIsKeepPostureWhenGetUp::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentHasWeaponEquipped::bindParameters() {
    bindBoolOutput(parameterKeys::IsWeaponEquipped, mIsWeaponEquipped);
}

void OneShotXLinkSetCalcAll::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void QueryAttentionSenderIsValid::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotSoundForbidEmitOnAI::bindParameters() {
    bindBoolInput(parameterKeys::IsForbid, mIsForbid);
}

void QueryEventMemberIsEventMemver::bindParameters() {
    bindBoolOutput(parameterKeys::IsEventMember, mIsEventMember);
}

void OneShotAttentionSenderChangeClientValidByNameAll::bindParameters() {
    bindStringInput(parameterKeys::ClientName, mClientName);
}

void OneShotLifterRequestDeathLiftedActor::bindParameters() {
    bindIntInput(parameterKeys::DeathReason, mDeathReason);
}

void OneShotPerceptionsetSetIsReceiveResidentEmitters::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

}  // namespace game::ai
