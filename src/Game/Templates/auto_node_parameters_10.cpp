#include "game/ai/gameAutoNodeParameters10.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASPartial[] = "ASPartial";
inline constexpr char A_Bigger[] = "A_Bigger";
inline constexpr char A_Smaller[] = "A_Smaller";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AnchorType[] = "AnchorType";
inline constexpr char AttackDirection[] = "AttackDirection";
inline constexpr char BBHandleKey[] = "BBHandleKey";
inline constexpr char BBKey[] = "BBKey";
inline constexpr char BeforTimer[] = "BeforTimer";
inline constexpr char BigPoeFenceId[] = "BigPoeFenceId";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcIsRidingOnly[] = "CalcIsRidingOnly";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char ChallengeStepName[] = "ChallengeStepName";
inline constexpr char CurrentEvent[] = "CurrentEvent";
inline constexpr char DamageType[] = "DamageType";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EnableEscapeFromEnemy[] = "EnableEscapeFromEnemy";
inline constexpr char EndDialogOption[] = "EndDialogOption";
inline constexpr char Equal[] = "Equal";
inline constexpr char EquipmentName[] = "EquipmentName";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char FallHeightThreshold[] = "FallHeightThreshold";
inline constexpr char ForceChange[] = "ForceChange";
inline constexpr char ForceFadeFrame[] = "ForceFadeFrame";
inline constexpr char Gear[] = "Gear";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char Int[] = "Int";
inline constexpr char Int_A[] = "Int_A";
inline constexpr char Int_B[] = "Int_B";
inline constexpr char InterruptFallWaterDepth[] = "InterruptFallWaterDepth";
inline constexpr char InterruptStatus[] = "InterruptStatus";
inline constexpr char InvalidUser[] = "InvalidUser";
inline constexpr char InvincibleFlagName[] = "InvincibleFlagName";
inline constexpr char IrradiatedLightIntensity[] = "IrradiatedLightIntensity";
inline constexpr char IsActive[] = "IsActive";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsAfter[] = "IsAfter";
inline constexpr char IsAllSlot[] = "IsAllSlot";
inline constexpr char IsBefore[] = "IsBefore";
inline constexpr char IsCheckNormaFall[] = "IsCheckNormaFall";
inline constexpr char IsCheckTriggerHit[] = "IsCheckTriggerHit";
inline constexpr char IsCheckWearHeavyBootsFall[] = "IsCheckWearHeavyBootsFall";
inline constexpr char IsChoiceRandom[] = "IsChoiceRandom";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDebugNoSummon[] = "IsDebugNoSummon";
inline constexpr char IsDisplayAppError[] = "IsDisplayAppError";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsEndDialogOptionAuto[] = "IsEndDialogOptionAuto";
inline constexpr char IsEqual[] = "IsEqual";
inline constexpr char IsFinish[] = "IsFinish";
inline constexpr char IsForWarpAction[] = "IsForWarpAction";
inline constexpr char IsInterruptFall[] = "IsInterruptFall";
inline constexpr char IsInterrupted[] = "IsInterrupted";
inline constexpr char IsIrradiated[] = "IsIrradiated";
inline constexpr char IsMoveTestMode[] = "IsMoveTestMode";
inline constexpr char IsNoReaction[] = "IsNoReaction";
inline constexpr char IsPlay[] = "IsPlay";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsPushToSelectedBottle[] = "IsPushToSelectedBottle";
inline constexpr char IsRequestDeathIfFallsTooFar[] = "IsRequestDeathIfFallsTooFar";
inline constexpr char IsReserved[] = "IsReserved";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsRidableTypeValid[] = "IsRidableTypeValid";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsRidingModeValid[] = "IsRidingModeValid";
inline constexpr char IsSearchEquipmentSlot[] = "IsSearchEquipmentSlot";
inline constexpr char IsSoldOutByGameData[] = "IsSoldOutByGameData";
inline constexpr char IsUsing[] = "IsUsing";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidate[] = "IsValidate";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Item[] = "Item";
inline constexpr char KeepOneTimeAnm[] = "KeepOneTimeAnm";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char Layer[] = "Layer";
inline constexpr char LookIKControllerName[] = "LookIKControllerName";
inline constexpr char MaterialName[] = "MaterialName";
inline constexpr char MessageID[] = "MessageID";
inline constexpr char ModelAccessIndex[] = "ModelAccessIndex";
inline constexpr char NotPlayLipSyncAnim[] = "NotPlayLipSyncAnim";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char ReceiveMessageType[] = "ReceiveMessageType";
inline constexpr char Result[] = "Result";
inline constexpr char RidableType[] = "RidableType";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SpecialDeal[] = "SpecialDeal";
inline constexpr char SrcState[] = "SrcState";
inline constexpr char StockNum[] = "StockNum";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UpdateInterest[] = "UpdateInterest";
inline constexpr char UseAnmDriven[] = "UseAnmDriven";
inline constexpr char UseIntuitionForInterest[] = "UseIntuitionForInterest";
inline constexpr char UseSightForInterest[] = "UseSightForInterest";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void QueryRiderIsRidingGetRidableTypeGetRidingMode::bindParameters() {
    bindBoolSetting(parameterKeys::CalcIsRidingOnly, mCalcIsRidingOnly);
    bindBoolOutput(parameterKeys::IsRiding, mIsRiding);
    bindBoolOutput(parameterKeys::IsRidableTypeValid, mIsRidableTypeValid);
    bindIntOutput(parameterKeys::RidableType, mRidableType);
    bindBoolOutput(parameterKeys::IsRidingModeValid, mIsRidingModeValid);
    bindIntOutput(parameterKeys::RidingMode, mRidingMode);
}

void QueryTargetIsProgressTemporaryReturnConditionOnInaccessible::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntOutput(parameterKeys::Result, mResult);
}

void OneShotAIScheduleSetDesiredGear::bindParameters() {
    bindIntInput(parameterKeys::Gear, mGear);
    bindBoolInput(parameterKeys::IsReset, mIsReset);
}

void QueryBSAIsActionSeqInterrupted::bindParameters() {
    bindBoolOutput(parameterKeys::IsInterrupted, mIsInterrupted);
    bindIntOutput(parameterKeys::InterruptStatus, mInterruptStatus);
}

void QueryIsBBNavimeshHandleIsSearching::bindParameters() {
    bindStringSetting(parameterKeys::BBKey, mBBKey);
    bindBoolOutput(parameterKeys::IsUsing, mIsUsing);
    bindBoolOutput(parameterKeys::IsFinish, mIsFinish);
    bindIntOutput(parameterKeys::Result, mResult);
}

void OneShotLifeSetInvincible::bindParameters() {
    bindBoolSetting(parameterKeys::IsNoReaction, mIsNoReaction);
    bindStringSetting(parameterKeys::InvincibleFlagName, mInvincibleFlagName);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotEquipmentUserRequestCreateStaticEquipment::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindBoolInput(parameterKeys::IsSearchEquipmentSlot, mIsSearchEquipmentSlot);
    bindStringInput(parameterKeys::EquipmentName, mEquipmentName);
    bindBoolInput(parameterKeys::IsActive, mIsActive);
}

void OneshotModelSetMaterialVisible::bindParameters() {
    bindIntInput(parameterKeys::ModelAccessIndex, mModelAccessIndex);
    bindStringInput(parameterKeys::MaterialName, mMaterialName);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void QueryLifeIsOnAttackDirectionFromExternalDamageCalculator::bindParameters() {
    bindIntInput(parameterKeys::AttackDirection, mAttackDirection);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASGetTriggerEventObjThrow::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryIsGeneralCounterEnd::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::IsEnd, mIsEnd);
}

void QueryPathfindingIsStateEqual::bindParameters() {
    bindIntInput(parameterKeys::SrcState, mSrcState);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserGetCurrentEquipmentState::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindIntOutput(parameterKeys::EquipmentState, mEquipmentState);
}

void ExecuteEventPlayerPlayASForFlowchart::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindBoolInput(parameterKeys::UseAnmDriven, mUseAnmDriven);
    bindBoolInput(parameterKeys::IsAllSlot, mIsAllSlot);
    bindBoolInput(parameterKeys::KeepOneTimeAnm, mKeepOneTimeAnm);
    bindFloatInput(parameterKeys::ForceFadeFrame, mForceFadeFrame);
    bindBoolInput(parameterKeys::IsForWarpAction, mIsForWarpAction);
}

void ExecuteHorseUpdateTarget::bindParameters() {
    bindBoolSetting(parameterKeys::UpdateInterest, mUpdateInterest);
    bindBoolSetting(parameterKeys::UseIntuitionForInterest, mUseIntuitionForInterest);
    bindBoolSetting(parameterKeys::UseSightForInterest, mUseSightForInterest);
    bindBoolInput(parameterKeys::EnableEscapeFromEnemy, mEnableEscapeFromEnemy);
}

void OneShotDeathChangeDeathStartAnimParam::bindParameters() {
    bindBoolInput(parameterKeys::IsPlay, mIsPlay);
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindStringInput(parameterKeys::ASPartial, mASPartial);
}

void QueryPhysicsIsPlayerHitEntity::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckTriggerHit, mIsCheckTriggerHit);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotOpenMessageDialog::bindParameters() {
    bindStringInput(parameterKeys::MessageID, mMessageID);
    bindBoolInput(parameterKeys::IsEndDialogOptionAuto, mIsEndDialogOptionAuto);
    bindIntInput(parameterKeys::EndDialogOption, mEndDialogOption);
    bindBoolInput(parameterKeys::NotPlayLipSyncAnim, mNotPlayLipSyncAnim);
}

void QueryAttentionSenderIsReservedDoAction::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    bindBoolOutput(parameterKeys::IsReserved, mIsReserved);
}

void QueryOrderedBranch::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolInput(parameterKeys::IsChoiceRandom, mIsChoiceRandom);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryMessageBombInsideLargePotReceive::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindIntOutput(parameterKeys::ReceiveMessageType, mReceiveMessageType);
}

void HoldChallengeCurrentStepCheckOrder::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindStringInput(parameterKeys::ChallengeStepName, mChallengeStepName);
    bindBoolOutput(parameterKeys::IsBefore, mIsBefore);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
    bindBoolOutput(parameterKeys::IsAfter, mIsAfter);
}

void QueryBSAInterruptSeqSettingsInterruptFallSettings::bindParameters() {
    bindBoolOutput(parameterKeys::IsInterruptFall, mIsInterruptFall);
    bindBoolOutput(parameterKeys::IsRequestDeathIfFallsTooFar, mIsRequestDeathIfFallsTooFar);
    bindFloatOutput(parameterKeys::InterruptFallWaterDepth, mInterruptFallWaterDepth);
}

void QueryIsContactFallingPlayerModule::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckNormaFall, mIsCheckNormaFall);
    bindBoolSetting(parameterKeys::IsCheckWearHeavyBootsFall, mIsCheckWearHeavyBootsFall);
    bindFloatInput(parameterKeys::FallHeightThreshold, mFallHeightThreshold);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
}

void QueryPouchContentGetSpecialDealFromActorInfo::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntOutput(parameterKeys::SpecialDeal, mSpecialDeal);
}

void ExecuteLogicSetInt::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindIntInput(parameterKeys::Int, mInt);
}

void ExecuteASOneShotDeathXLinkEmit::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindIntInput(parameterKeys::BeforTimer, mBeforTimer);
}

void OneShotPushToEmptyBottle::bindParameters() {
    bindIntInput(parameterKeys::Item, mItem);
    bindBoolInput(parameterKeys::IsPushToSelectedBottle, mIsPushToSelectedBottle);
    bindIntInput(parameterKeys::BigPoeFenceId, mBigPoeFenceId);
}

void QueryQuadrupedGetCurrentEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsPlaying, mIsPlaying);
    bindIntOutput(parameterKeys::CurrentEvent, mCurrentEvent);
}

void OneshotRequestPathQuery::bindParameters() {
    bindStringSetting(parameterKeys::BBHandleKey, mBBHandleKey);
    bindIntInput(parameterKeys::AnchorType, mAnchorType);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void QueryGetSelectItemStockNum::bindParameters() {
    bindIntOutput(parameterKeys::StockNum, mStockNum);
    bindBoolOutput(parameterKeys::IsSoldOutByGameData, mIsSoldOutByGameData);
}

void QueryGetLastDamageTypeFromExternalDamageCalculator::bindParameters() {
    bindIntInput(parameterKeys::DamageType, mDamageType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNaviIsDebugFlg::bindParameters() {
    bindBoolOutput(parameterKeys::IsDebugNoSummon, mIsDebugNoSummon);
    bindBoolOutput(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolOutput(parameterKeys::IsMoveTestMode, mIsMoveTestMode);
}

void OperateCompareInt_809db250::bindParameters() {
    bindIntInput(parameterKeys::Int_A, mInt_A);
    bindIntInput(parameterKeys::Int_B, mInt_B);
    bindBoolOutput(parameterKeys::A_Smaller, mA_Smaller);
    bindBoolOutput(parameterKeys::Equal, mEqual);
    bindBoolOutput(parameterKeys::A_Bigger, mA_Bigger);
}

void OneShotAttentionTryChangeValidAllDoActionType::bindParameters() {
    bindIntInput(parameterKeys::InvalidUser, mInvalidUser);
    bindBoolInput(parameterKeys::IsValidate, mIsValidate);
    bindBoolInput(parameterKeys::ForceChange, mForceChange);
}

void OneShotLookIKChangeCurrentParamVariationByName::bindParameters() {
    bindBoolSetting(parameterKeys::IsDisplayAppError, mIsDisplayAppError);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindStringInput(parameterKeys::LookIKControllerName, mLookIKControllerName);
}

void QueryChemicalIsIrradiated::bindParameters() {
    bindBoolOutput(parameterKeys::IsIrradiated, mIsIrradiated);
    bindFloatOutput(parameterKeys::IrradiatedLightIntensity, mIrradiatedLightIntensity);
}

void QueryNpcGetRecoveryFromKnockDownTargetPosition::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryBottleActorToBottleItemEnum::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntOutput(parameterKeys::Item, mItem);
}

void QueryPhysicsCctCheckHitFromLayer::bindParameters() {
    bindIntInput(parameterKeys::Layer, mLayer);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
