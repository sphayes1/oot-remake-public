#include "game/ai/gameAutoNodeParameters01.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASCommond[] = "ASCommond";
inline constexpr char ASHoldEvent[] = "ASHoldEvent";
inline constexpr char ASSlotIndex[] = "ASSlotIndex";
inline constexpr char ActionA[] = "ActionA";
inline constexpr char ActionB[] = "ActionB";
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AngularReduceVelStrength[] = "AngularReduceVelStrength";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainBerb[] = "BrainBerb";
inline constexpr char CurrentFrame[] = "CurrentFrame";
inline constexpr char DamageElement[] = "DamageElement";
inline constexpr char DispError[] = "DispError";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EndFrame[] = "EndFrame";
inline constexpr char FalseValue[] = "FalseValue";
inline constexpr char FirstFrame[] = "FirstFrame";
inline constexpr char FlagType[] = "FlagType";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char Input0[] = "Input0";
inline constexpr char Input1[] = "Input1";
inline constexpr char Input2[] = "Input2";
inline constexpr char IsChangeShape[] = "IsChangeShape";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsELink[] = "IsELink";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsEnter[] = "IsEnter";
inline constexpr char IsEqual[] = "IsEqual";
inline constexpr char IsEquipDirect[] = "IsEquipDirect";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsGeneral[] = "IsGeneral";
inline constexpr char IsGetEvent[] = "IsGetEvent";
inline constexpr char IsHold[] = "IsHold";
inline constexpr char IsIgnoreLODResult[] = "IsIgnoreLODResult";
inline constexpr char IsIgnoreSameCommand[] = "IsIgnoreSameCommand";
inline constexpr char IsInside[] = "IsInside";
inline constexpr char IsKill[] = "IsKill";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPlayingSame[] = "IsPlayingSame";
inline constexpr char IsSLink[] = "IsSLink";
inline constexpr char IsUpdate[] = "IsUpdate";
inline constexpr char IsUseGameBalanceClientRadius[] = "IsUseGameBalanceClientRadius";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char Label[] = "Label";
inline constexpr char LinearReduceVelStrength[] = "LinearReduceVelStrength";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char Num[] = "Num";
inline constexpr char Output[] = "Output";
inline constexpr char PlayRate[] = "PlayRate";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Reason[] = "Reason";
inline constexpr char Result[] = "Result";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char Slot[] = "Slot";
inline constexpr char StepRate[] = "StepRate";
inline constexpr char String[] = "String";
inline constexpr char StringA[] = "StringA";
inline constexpr char StringB[] = "StringB";
inline constexpr char TagName[] = "TagName";
inline constexpr char TrueValue[] = "TrueValue";
inline constexpr char Type[] = "Type";
inline constexpr char UpdateReason[] = "UpdateReason";
inline constexpr char UseTryFunction[] = "UseTryFunction";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
}  // namespace parameterKeys

void QueryGetNonStructGameDataBoolIfItFailedGetNonStructGameDataBoolExp::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryNaviIsNaviFlag::bindParameters() {
    bindIntInput(parameterKeys::FlagType, mFlagType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryUserPerceptionIsInsideSphere::bindParameters() {
    bindBoolInput(parameterKeys::IsUseGameBalanceClientRadius, mIsUseGameBalanceClientRadius);
    bindBoolOutput(parameterKeys::IsInside, mIsInside);
}

void QueryBSAIsBrainVerb::bindParameters() {
    bindIntInput(parameterKeys::BrainBerb, mBrainBerb);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASIsLoopPlaying::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserCheckIsEquipped::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryHaveASCommand::bindParameters() {
    bindStringInput(parameterKeys::ASCommond, mASCommond);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryGetLastDamageIsOnDamageElementFromExternalDamageCalculator::bindParameters() {
    bindIntInput(parameterKeys::DamageElement, mDamageElement);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsBadCondition::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotPhysicsRigidBodyChangeShape::bindParameters() {
    bindStringInput(parameterKeys::ShapeName, mShapeName);
    bindBoolOutput(parameterKeys::IsChangeShape, mIsChangeShape);
}

void QueryPouchMgrIsEnablePushToPouch::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void QueryASIsPlayingSame::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsPlayingSame, mIsPlayingSame);
}

void QueryAIScheduleIsAIScheduleFlag::bindParameters() {
    bindIntInput(parameterKeys::FlagType, mFlagType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryASGetHoldEvent::bindParameters() {
    bindIntSetting(parameterKeys::ASHoldEvent, mASHoldEvent);
    bindIntSetting(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsHold, mIsHold);
    bindFloatOutput(parameterKeys::CurrentFrame, mCurrentFrame);
    bindFloatOutput(parameterKeys::EndFrame, mEndFrame);
    bindBoolOutput(parameterKeys::FirstFrame, mFirstFrame);
}

void QueryLogicGetBool::bindParameters() {
    bindBoolSetting(parameterKeys::UseTryFunction, mUseTryFunction);
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPouchContentIsAutoSaveAfterPlayGet::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsOpenActionGuideActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryGetNonStructGameDataBool::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void OneShotSoundStartMsgKey::bindParameters() {
    bindStringInput(parameterKeys::MessageId, mMessageId);
    bindBoolInput(parameterKeys::IsEnter, mIsEnter);
}

void ExecuteBSARequestUpdateBrainNextFrameDelegate::bindParameters() {
    bindStringInput(parameterKeys::UpdateReason, mUpdateReason);
    bindBoolInput(parameterKeys::IsUpdate, mIsUpdate);
}

void OneShotSetNonStructGameDataString64::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::Value, mValue);
}

void ExecuteLogicSetBool::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotASPlayByPlug::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatInput(parameterKeys::PlayRate, mPlayRate);
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolInput(parameterKeys::IsIgnoreSameCommand, mIsIgnoreSameCommand);
}

void QueryStringIsEqual::bindParameters() {
    bindStringInput(parameterKeys::StringA, mStringA);
    bindStringInput(parameterKeys::StringB, mStringB);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
}

void OneShotAddOrRemovePouchContent::bindParameters() {
    bindStringInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::Num, mNum);
    bindStringInput(parameterKeys::Reason, mReason);
    bindBoolInput(parameterKeys::IsEquipDirect, mIsEquipDirect);
    bindBoolInput(parameterKeys::IsGetEvent, mIsGetEvent);
}

void QueryActorIsTagOn::bindParameters() {
    bindStringInput(parameterKeys::TagName, mTagName);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryGenericConcatString::bindParameters() {
    bindStringInput(parameterKeys::Input0, mInput0);
    bindStringInput(parameterKeys::Input1, mInput1);
    bindStringInput(parameterKeys::Input2, mInput2);
    bindStringOutput(parameterKeys::Output, mOutput);
}

void QueryGenericStringIsEmpty::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void OneShotSetNonStructGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindIntInput(parameterKeys::Value, mValue);
}

void QuerySelectS32ByBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::TrueValue, mTrueValue);
    bindIntInput(parameterKeys::FalseValue, mFalseValue);
    bindIntOutput(parameterKeys::S32, mS32);
}

void OneShotASRemove::bindParameters() {
    bindIntInput(parameterKeys::ASSlotIndex, mASSlotIndex);
    bindFloatInput(parameterKeys::StepRate, mStepRate);
}

void OneshotXLinkSetPropertyS32::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Value, mValue);
}

void ExecutePhysicsCctReduceVelocityByMovementParam::bindParameters() {
    bindIntInput(parameterKeys::LinearReduceVelStrength, mLinearReduceVelStrength);
    bindIntInput(parameterKeys::AngularReduceVelStrength, mAngularReduceVelStrength);
}

void QueryMathEqualS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteEventSetQueryValue::bindParameters() {
    bindIntInput(parameterKeys::Value, mValue);
    bindStringInput(parameterKeys::Label, mLabel);
}

void QueryMathNotEqualS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsMatchActionVerb::bindParameters() {
    bindIntInput(parameterKeys::ActionA, mActionA);
    bindIntInput(parameterKeys::ActionB, mActionB);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLogicalConjunction::bindParameters() {
    bindBoolInput(parameterKeys::ValueA, mValueA);
    bindBoolInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void OneShotXLinkFadeByKey::bindParameters() {
    bindStringInput(parameterKeys::KeyName, mKeyName);
    bindBoolInput(parameterKeys::IsELink, mIsELink);
    bindBoolInput(parameterKeys::IsSLink, mIsSLink);
    bindBoolInput(parameterKeys::IsKill, mIsKill);
}

void OneShotSoundChangeForbidEmitIfOutsideView::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindBoolInput(parameterKeys::IsGeneral, mIsGeneral);
    bindBoolInput(parameterKeys::IsIgnoreLODResult, mIsIgnoreLODResult);
}

}  // namespace game::ai
