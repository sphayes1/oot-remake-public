#include "game/ai/gameAutoNodeParameters07.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbString[] = "ActionVerbString";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char Attribute[] = "Attribute";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char CheckIsValidTargetInfoTargetSlot[] = "CheckIsValidTargetInfoTargetSlot";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char ContraryPlugName[] = "ContraryPlugName";
inline constexpr char Damage[] = "Damage";
inline constexpr char DamageGuardType[] = "DamageGuardType";
inline constexpr char DamageIntensity[] = "DamageIntensity";
inline constexpr char EquipmentName[] = "EquipmentName";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char FileName[] = "FileName";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char ForceActionSequenceChange[] = "ForceActionSequenceChange";
inline constexpr char GameDataArrayIndex[] = "GameDataArrayIndex";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataNameBool[] = "GameDataNameBool";
inline constexpr char HorseTackName[] = "HorseTackName";
inline constexpr char HorseTackType[] = "HorseTackType";
inline constexpr char Index[] = "Index";
inline constexpr char InputButton[] = "InputButton";
inline constexpr char InterestEmitType[] = "InterestEmitType";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsCutExtension[] = "IsCutExtension";
inline constexpr char IsDamage[] = "IsDamage";
inline constexpr char IsDamaged[] = "IsDamaged";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEquip[] = "IsEquip";
inline constexpr char IsFrozenDamage[] = "IsFrozenDamage";
inline constexpr char IsHeadshotDamage[] = "IsHeadshotDamage";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsInvalid[] = "IsInvalid";
inline constexpr char IsMatch[] = "IsMatch";
inline constexpr char IsNoAS[] = "IsNoAS";
inline constexpr char IsNoRelationPouch[] = "IsNoRelationPouch";
inline constexpr char IsPlayAS[] = "IsPlayAS";
inline constexpr char IsPostEffet[] = "IsPostEffet";
inline constexpr char IsPreEffect[] = "IsPreEffect";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsReflectWhenSleep[] = "IsReflectWhenSleep";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsTurn[] = "IsTurn";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Item[] = "Item";
inline constexpr char LabelIndex[] = "LabelIndex";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char MessageID[] = "MessageID";
inline constexpr char NavMeshObjectSilhouetteMode[] = "NavMeshObjectSilhouetteMode";
inline constexpr char NoPosVoiceMode[] = "NoPosVoiceMode";
inline constexpr char Partial[] = "Partial";
inline constexpr char Path[] = "Path";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char RawASCommand[] = "RawASCommand";
inline constexpr char Result[] = "Result";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SetType[] = "SetType";
inline constexpr char SetValue[] = "SetValue";
inline constexpr char Slot[] = "Slot";
inline constexpr char String[] = "String";
inline constexpr char StrongInterestType[] = "StrongInterestType";
inline constexpr char SubDeathReason[] = "SubDeathReason";
inline constexpr char SubDeathReasonAsText[] = "SubDeathReasonAsText";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Text[] = "Text";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
}  // namespace parameterKeys

void QueryGetFileName::bindParameters() {
    bindStringInput(parameterKeys::FilePath, mFilePath);
    bindBoolInput(parameterKeys::IsCutExtension, mIsCutExtension);
    bindStringOutput(parameterKeys::FileName, mFileName);
}

void SeqQueryExtractFileName::bindParameters() {
    bindStringInput(parameterKeys::Path, mPath);
    bindStringOutput(parameterKeys::FileName, mFileName);
}

void QueryKokkoMoveASCommand::bindParameters() {
    bindStringInput(parameterKeys::RawASCommand, mRawASCommand);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryHorseGetCurrentHorseTackName::bindParameters() {
    bindIntInput(parameterKeys::HorseTackType, mHorseTackType);
    bindBoolOutput(parameterKeys::IsEquip, mIsEquip);
    bindStringOutput(parameterKeys::HorseTackName, mHorseTackName);
}

void QueryGetSariaSongPlaceMessageFromGameBancParam::bindParameters() {
    bindBoolInput(parameterKeys::IsChild, mIsChild);
    bindStringOutput(parameterKeys::MessageID, mMessageID);
}

void QueryGetPlayerSubDeathReason::bindParameters() {
    bindIntOutput(parameterKeys::SubDeathReason, mSubDeathReason);
    bindStringOutput(parameterKeys::SubDeathReasonAsText, mSubDeathReasonAsText);
}

void ExecuteWaitUIButtonInput::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringOutput(parameterKeys::String, mString);
}

void binary_reference_808318a0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringOutput(parameterKeys::InputButton, mInputButton);
    bindBoolOutput(parameterKeys::IsInvalid, mIsInvalid);
}

void QueryBottleItemEnumToBottleActor::bindParameters() {
    bindIntInput(parameterKeys::Item, mItem);
    bindStringOutput(parameterKeys::ActorName, mActorName);
}

void QueryBSAActionVerbToString::bindParameters() {
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringOutput(parameterKeys::ActionVerbString, mActionVerbString);
}

void QueryGetActionGuideTypeText::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
    bindStringOutput(parameterKeys::Text, mText);
}

void QueryFindStrayDogTakenAwayEnable::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::LabelIndex, mLabelIndex);
    bindStringOutput(parameterKeys::LabelName, mLabelName);
}

void OneShotLifeSetOwnLife::bindParameters() {
    bindIntInput(parameterKeys::SetType, mSetType);
    bindIntInput(parameterKeys::SetValue, mSetValue);
}

void OneshotNavMeshObjectRequestChangeSilhouetteModeByIndex::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindIntInput(parameterKeys::NavMeshObjectSilhouetteMode, mNavMeshObjectSilhouetteMode);
}

void QueryBSAIsBrainVerbAttribute::bindParameters() {
    bindIntInput(parameterKeys::Attribute, mAttribute);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASGetHoldEventDive::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void SeqOneShotSetNonStructGameDataBool::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::Value, mValue);
}

void OneShotChangeModelAlphaDrawTiming::bindParameters() {
    bindBoolInput(parameterKeys::IsPreEffect, mIsPreEffect);
    bindBoolInput(parameterKeys::IsPostEffet, mIsPostEffet);
}

void SeqOneShotSetScreenVisible::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotVoiceChangeNoPosNpcVoiceMode::bindParameters() {
    bindIntInput(parameterKeys::NoPosVoiceMode, mNoPosVoiceMode);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void QueryBSAIsMatchTargetSlotCompareActionVerbArgsAndTargetInfo::bindParameters() {
    bindIntInput(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolInput(parameterKeys::CheckIsValidTargetInfoTargetSlot, mCheckIsValidTargetInfoTargetSlot);
    bindBoolOutput(parameterKeys::IsMatch, mIsMatch);
}

void QueryNpcIsInFrontOfPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsRiding, mIsRiding);
}

void QueryExclusiveDisjunction::bindParameters() {
    bindBoolInput(parameterKeys::ValueA, mValueA);
    bindBoolInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryPerceptionInterestEmitTypeIsOcarinaReaction::bindParameters() {
    bindIntInput(parameterKeys::InterestEmitType, mInterestEmitType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteLogicSetContraryBool::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindStringInput(parameterKeys::ContraryPlugName, mContraryPlugName);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void HoldGameDataGetBoolSimple::bindParameters() {
    bindStringInput(parameterKeys::GameDataNameBool, mGameDataNameBool);
    bindIntInput(parameterKeys::GameDataArrayIndex, mGameDataArrayIndex);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetNonStructGameDataBool::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryDamageCalculatorGetDamage::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsDamaged, mIsDamaged);
    bindIntOutput(parameterKeys::Damage, mDamage);
    bindIntOutput(parameterKeys::DamageIntensity, mDamageIntensity);
    bindIntOutput(parameterKeys::DamageGuardType, mDamageGuardType);
    bindBoolOutput(parameterKeys::IsHeadshotDamage, mIsHeadshotDamage);
    bindBoolOutput(parameterKeys::IsFrozenDamage, mIsFrozenDamage);
}

void QueryAIScheduleTurnToFriendlyActor::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsTurn, mIsTurn);
    bindBoolOutput(parameterKeys::IsPlayAS, mIsPlayAS);
}

void QueryMathLessS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotAIScheduleRequestSetHaveTalked::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsReflectWhenSleep, mIsReflectWhenSleep);
}

void OneShotEquipmentUserRequestCreateDynamicEquipment::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindStringInput(parameterKeys::EquipmentName, mEquipmentName);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
    bindBoolInput(parameterKeys::IsNoRelationPouch, mIsNoRelationPouch);
}

void OneShotAttentionSenderChangeClientValidByName::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindStringInput(parameterKeys::ClientName, mClientName);
}

void SeqOneShotCloseScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void OneShotAIScheduleSetVisitInterestSpot::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::StrongInterestType, mStrongInterestType);
}

void QueryIsNoASPlayed::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsNoAS, mIsNoAS);
}

void OneShotAIScheduleRequestSetRecentTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsReflectWhenSleep, mIsReflectWhenSleep);
}

void OneShotBSASetBrainVerbByPlug::bindParameters() {
    bindIntInput(parameterKeys::BrainVerb, mBrainVerb);
    bindBoolInput(parameterKeys::ForceActionSequenceChange, mForceActionSequenceChange);
}

void TriggerGameDataSetBoolTrue_808bf5e0::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::GameDataNameBool, mGameDataNameBool);
    bindIntInput(parameterKeys::GameDataArrayIndex, mGameDataArrayIndex);
}

void QueryDamageCalculatorIsDamageWithAttackIdentifier::bindParameters() {
    bindStringInput(parameterKeys::AttackIdentifier, mAttackIdentifier);
    bindBoolOutput(parameterKeys::IsDamage, mIsDamage);
}

}  // namespace game::ai
