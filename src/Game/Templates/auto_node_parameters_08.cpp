#include "game/ai/gameAutoNodeParameters08.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char Attribute[] = "Attribute";
inline constexpr char BadConditionType[] = "BadConditionType";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char ChangeNum[] = "ChangeNum";
inline constexpr char DamageAttribute[] = "DamageAttribute";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EndDialogOption[] = "EndDialogOption";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventType[] = "EventType";
inline constexpr char ExternalDamageTypes[] = "ExternalDamageTypes";
inline constexpr char Flag[] = "Flag";
inline constexpr char FlagType[] = "FlagType";
inline constexpr char GameDataArrayIndex[] = "GameDataArrayIndex";
inline constexpr char GameDataNameBool[] = "GameDataNameBool";
inline constexpr char IgnoreCharactorCtrl[] = "IgnoreCharactorCtrl";
inline constexpr char IgnoreError[] = "IgnoreError";
inline constexpr char IgnoreExternal[] = "IgnoreExternal";
inline constexpr char Index[] = "Index";
inline constexpr char InitialNodeName[] = "InitialNodeName";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InvalidUser[] = "InvalidUser";
inline constexpr char IsAdjust[] = "IsAdjust";
inline constexpr char IsBusy[] = "IsBusy";
inline constexpr char IsChangeEntity[] = "IsChangeEntity";
inline constexpr char IsChangeSensor[] = "IsChangeSensor";
inline constexpr char IsContactDirectFire[] = "IsContactDirectFire";
inline constexpr char IsContactDirectFire_WithoutProof[] = "IsContactDirectFire_WithoutProof";
inline constexpr char IsContactFire[] = "IsContactFire";
inline constexpr char IsContactOffensiveFire[] = "IsContactOffensiveFire";
inline constexpr char IsContactStrongFire[] = "IsContactStrongFire";
inline constexpr char IsContactStrongFire_WithoutProof[] = "IsContactStrongFire_WithoutProof";
inline constexpr char IsDamageReaction[] = "IsDamageReaction";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableBakeAO[] = "IsEnableBakeAO";
inline constexpr char IsEnableBakeLight[] = "IsEnableBakeLight";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsEndDialogOptionAuto[] = "IsEndDialogOptionAuto";
inline constexpr char IsForeachActor[] = "IsForeachActor";
inline constexpr char IsIncludeChemical[] = "IsIncludeChemical";
inline constexpr char IsLOSAllSuccess[] = "IsLOSAllSuccess";
inline constexpr char IsLocal[] = "IsLocal";
inline constexpr char IsMask[] = "IsMask";
inline constexpr char IsMinus[] = "IsMinus";
inline constexpr char IsNoHit[] = "IsNoHit";
inline constexpr char IsOverrideStyle[] = "IsOverrideStyle";
inline constexpr char IsPostIK[] = "IsPostIK";
inline constexpr char IsReflectWhenSleep[] = "IsReflectWhenSleep";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char LOSFurthestHitPos[] = "LOSFurthestHitPos";
inline constexpr char ModifierIndex[] = "ModifierIndex";
inline constexpr char ModifierName[] = "ModifierName";
inline constexpr char ModifierType[] = "ModifierType";
inline constexpr char MoveDirectionBase[] = "MoveDirectionBase";
inline constexpr char MstxtName[] = "MstxtName";
inline constexpr char NoStarter[] = "NoStarter";
inline constexpr char OriginalTargetPos[] = "OriginalTargetPos";
inline constexpr char OverrideStyle[] = "OverrideStyle";
inline constexpr char Pos[] = "Pos";
inline constexpr char Radius[] = "Radius";
inline constexpr char Result[] = "Result";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char String[] = "String";
inline constexpr char SweepOutKey[] = "SweepOutKey";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Value[] = "Value";
inline constexpr char WaitingResult[] = "WaitingResult";
inline constexpr char index[] = "index";
inline constexpr char key[] = "key";
}  // namespace parameterKeys

void OneShotEquipmentUserRequestChangeState::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
}

void ExecuteTalkWithInstanceNameLabel::bindParameters() {
    bindStringInput(parameterKeys::MstxtName, mMstxtName);
    bindBoolInput(parameterKeys::IsEndDialogOptionAuto, mIsEndDialogOptionAuto);
    bindIntInput(parameterKeys::EndDialogOption, mEndDialogOption);
    bindBoolInput(parameterKeys::IsOverrideStyle, mIsOverrideStyle);
    bindIntInput(parameterKeys::OverrideStyle, mOverrideStyle);
}

void QueryDamageCalculatorIsOnDamageType::bindParameters() {
    bindIntInput(parameterKeys::ExternalDamageTypes, mExternalDamageTypes);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteGenericSetSuccess::bindParameters() {
    bindBoolSetting(parameterKeys::IsBusy, mIsBusy);
    bindBoolInput(parameterKeys::IsEnd, mIsEnd);
}

void TriggerGameDataSetBoolFalse::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::GameDataNameBool, mGameDataNameBool);
    bindIntInput(parameterKeys::GameDataArrayIndex, mGameDataArrayIndex);
}

void SeqExecuteCloseAndUnloadScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void OneShotSetDoActionAttentionValidFLag::bindParameters() {
    bindIntInput(parameterKeys::InvalidUser, mInvalidUser);
    bindBoolInput(parameterKeys::Flag, mFlag);
}

void OneShotEventMemberRequestEventByEventName::bindParameters() {
    bindBoolInput(parameterKeys::NoStarter, mNoStarter);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
    bindStringInput(parameterKeys::EventName, mEventName);
}

void OneShotBadConditionSetTemporaryNo::bindParameters() {
    bindIntInput(parameterKeys::BadConditionType, mBadConditionType);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void QueryAIScheduleRailIsAdjustAndRotate::bindParameters() {
    bindBoolOutput(parameterKeys::IsAdjust, mIsAdjust);
    bindVectorOutput(parameterKeys::Rotate, mRotate);
}

void OneShotAIScheduleOverWriteMoveAS::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindBoolInput(parameterKeys::IsReset, mIsReset);
}

void QueryPhysicsGetBoneModifierIndex::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindStringInput(parameterKeys::ModifierName, mModifierName);
    bindBoolInput(parameterKeys::IsPostIK, mIsPostIK);
    bindIntOutput(parameterKeys::ModifierIndex, mModifierIndex);
    bindIntOutput(parameterKeys::ModifierType, mModifierType);
}

void QueryBSAIsActionVerbAttribute::bindParameters() {
    bindIntInput(parameterKeys::Attribute, mAttribute);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryChemicalIsContactFire::bindParameters() {
    bindBoolOutput(parameterKeys::IsContactFire, mIsContactFire);
    bindBoolOutput(parameterKeys::IsContactDirectFire, mIsContactDirectFire);
    bindBoolOutput(parameterKeys::IsContactDirectFire_WithoutProof, mIsContactDirectFire_WithoutProof);
    bindBoolOutput(parameterKeys::IsContactOffensiveFire, mIsContactOffensiveFire);
    bindBoolOutput(parameterKeys::IsContactStrongFire, mIsContactStrongFire);
    bindBoolOutput(parameterKeys::IsContactStrongFire_WithoutProof, mIsContactStrongFire_WithoutProof);
}

void QueryActorGetRailSize::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryAIScheduleGetCurRailIndexRelatedToChallengeProgress::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindIntOutput(parameterKeys::S32, mS32);
}

void OneShotPhysicsSetAxisRotationBoneModifierAxis::bindParameters() {
    bindIntInput(parameterKeys::ModifierIndex, mModifierIndex);
    bindVectorInput(parameterKeys::RotateAxis, mRotateAxis);
    bindBoolInput(parameterKeys::IsLocal, mIsLocal);
    bindBoolInput(parameterKeys::IsPostIK, mIsPostIK);
}

void ExecuteSetEnableButtonHitTest::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindStringInput(parameterKeys::InitialNodeName, mInitialNodeName);
}

void OneShotPhysicsCctChangeCurrentShape::bindParameters() {
    bindBoolSetting(parameterKeys::IgnoreError, mIgnoreError);
    bindStringInput(parameterKeys::String, mString);
}

void ExecuteQuadrupedRequestEvent::bindParameters() {
    bindIntInput(parameterKeys::EventType, mEventType);
    bindIntInput(parameterKeys::WaitingResult, mWaitingResult);
}

void OneshotChangeForceNoHitMode::bindParameters() {
    bindBoolSetting(parameterKeys::IsChangeEntity, mIsChangeEntity);
    bindBoolSetting(parameterKeys::IsChangeSensor, mIsChangeSensor);
    bindBoolInput(parameterKeys::IsNoHit, mIsNoHit);
    bindBoolInput(parameterKeys::IgnoreCharactorCtrl, mIgnoreCharactorCtrl);
    bindBoolInput(parameterKeys::IgnoreExternal, mIgnoreExternal);
}

void QueryActorHolderIsValidActorLink::bindParameters() {
    bindStringInput(parameterKeys::key, mkey);
    bindIntInput(parameterKeys::index, mindex);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsActionVerbDamageReaction::bindParameters() {
    bindBoolSetting(parameterKeys::IsIncludeChemical, mIsIncludeChemical);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindBoolOutput(parameterKeys::IsDamageReaction, mIsDamageReaction);
}

void QueryEquipmentUserCheckIsEquippedStatic::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotEnableBakedLighting::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableBakeAO, mIsEnableBakeAO);
    bindBoolInput(parameterKeys::IsEnableBakeLight, mIsEnableBakeLight);
}

void ExecutePhysicsMainRigidBodyAngularVelocityMps::bindParameters() {
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
    bindBoolInput(parameterKeys::IsLocal, mIsLocal);
}

void OneShotAIScheduleRequestSetAmiiboMaskTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsReflectWhenSleep, mIsReflectWhenSleep);
}

void OneShotNaviSetNaviFlag::bindParameters() {
    bindBoolInput(parameterKeys::Value, mValue);
    bindIntInput(parameterKeys::FlagType, mFlagType);
}

void OneShotAIScheduleRequestSetMaskTalkFlag::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsReflectWhenSleep, mIsReflectWhenSleep);
}

void QueryDamageCalculatorIsOnDamageAtrribute::bindParameters() {
    bindIntInput(parameterKeys::DamageAttribute, mDamageAttribute);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryChemicalGetContactFirePosAndRadius::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindFloatOutput(parameterKeys::Radius, mRadius);
}

void QueryNpcIsOpenDoorFromOutside::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryMathLessOrEqualS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryCalcTargetPosNotUsePathfindingLOSWalkBackwards::bindParameters() {
    bindBoolInput(parameterKeys::IsLOSAllSuccess, mIsLOSAllSuccess);
    bindVectorInput(parameterKeys::LOSFurthestHitPos, mLOSFurthestHitPos);
    bindVectorInput(parameterKeys::OriginalTargetPos, mOriginalTargetPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void EnemyCommonCommonChecktargetsuspiciousindividualModule::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsMask, mIsMask);
}

void QueryCalcTargetPosNotUsePathfindingLOSStrafe::bindParameters() {
    bindBoolInput(parameterKeys::IsLOSAllSuccess, mIsLOSAllSuccess);
    bindVectorInput(parameterKeys::LOSFurthestHitPos, mLOSFurthestHitPos);
    bindVectorInput(parameterKeys::MoveDirectionBase, mMoveDirectionBase);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QuerySweepOutIsSweepOutEnd::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKey, mSweepOutKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIdAttentionSenderDoActionValid::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotChangeCurrentCurrencyAccordingToShop::bindParameters() {
    bindIntInput(parameterKeys::ChangeNum, mChangeNum);
    bindBoolInput(parameterKeys::IsMinus, mIsMinus);
}

void OneShotActorHolderRequestSleep::bindParameters() {
    bindBoolSetting(parameterKeys::IsForeachActor, mIsForeachActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
}

}  // namespace game::ai
