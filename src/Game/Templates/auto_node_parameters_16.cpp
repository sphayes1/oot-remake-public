#include "game/ai/gameAutoNodeParameters16.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char A_Bigger[] = "A_Bigger";
inline constexpr char A_Smaller[] = "A_Smaller";
inline constexpr char ActionVerbContainerSelectorKey[] = "ActionVerbContainerSelectorKey";
inline constexpr char Adulthood[] = "Adulthood";
inline constexpr char Attribute[] = "Attribute";
inline constexpr char BindType[] = "BindType";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BootUp[] = "BootUp";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char BrainVerbAttributes[] = "BrainVerbAttributes";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char ChangeSpeed[] = "ChangeSpeed";
inline constexpr char Childhood[] = "Childhood";
inline constexpr char Color[] = "Color";
inline constexpr char CurrentFovy[] = "CurrentFovy";
inline constexpr char CutRange[] = "CutRange";
inline constexpr char DispError[] = "DispError";
inline constexpr char DistanceToGround[] = "DistanceToGround";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char EnvPaletteResName[] = "EnvPaletteResName";
inline constexpr char EnvTimeTableResName[] = "EnvTimeTableResName";
inline constexpr char Equal[] = "Equal";
inline constexpr char EventType[] = "EventType";
inline constexpr char F32_A[] = "F32_A";
inline constexpr char F32_B[] = "F32_B";
inline constexpr char FadeType[] = "FadeType";
inline constexpr char FirstShootPos[] = "FirstShootPos";
inline constexpr char FovyOnEnter[] = "FovyOnEnter";
inline constexpr char FovySetType[] = "FovySetType";
inline constexpr char FovyVal[] = "FovyVal";
inline constexpr char GameDataArrayIndex[] = "GameDataArrayIndex";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataNameInt[] = "GameDataNameInt";
inline constexpr char Gear[] = "Gear";
inline constexpr char GearType[] = "GearType";
inline constexpr char GroundHitPos[] = "GroundHitPos";
inline constexpr char Hour[] = "Hour";
inline constexpr char Index[] = "Index";
inline constexpr char Input[] = "Input";
inline constexpr char Int[] = "Int";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Is6WayCheck[] = "Is6WayCheck";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsCheckPlayerAttackOnly[] = "IsCheckPlayerAttackOnly";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsForeachActor[] = "IsForeachActor";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsIgnoreRootRot[] = "IsIgnoreRootRot";
inline constexpr char IsInHole[] = "IsInHole";
inline constexpr char IsIncludeWater[] = "IsIncludeWater";
inline constexpr char IsNoIcon[] = "IsNoIcon";
inline constexpr char IsNotExist[] = "IsNotExist";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRayHitGround[] = "IsRayHitGround";
inline constexpr char IsReferenceRootOnce[] = "IsReferenceRootOnce";
inline constexpr char IsReflected[] = "IsReflected";
inline constexpr char IsResetLeave[] = "IsResetLeave";
inline constexpr char IsReturn[] = "IsReturn";
inline constexpr char IsSceneChangeArea[] = "IsSceneChangeArea";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Key[] = "Key";
inline constexpr char Length[] = "Length";
inline constexpr char LoadingPosition[] = "LoadingPosition";
inline constexpr char LocationalLightRigName[] = "LocationalLightRigName";
inline constexpr char LogicBlackboardType[] = "LogicBlackboardType";
inline constexpr char MessageLabel[] = "MessageLabel";
inline constexpr char Min[] = "Min";
inline constexpr char ModifierName[] = "ModifierName";
inline constexpr char Name[] = "Name";
inline constexpr char Name_Child[] = "Name_Child";
inline constexpr char Name_Child_Wide[] = "Name_Child_Wide";
inline constexpr char Name_Wide[] = "Name_Wide";
inline constexpr char NextVector3f[] = "NextVector3f";
inline constexpr char NormalizeResult[] = "NormalizeResult";
inline constexpr char OnlyUseActorRot[] = "OnlyUseActorRot";
inline constexpr char Partial[] = "Partial";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Priority[] = "Priority";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rate[] = "Rate";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char Result[] = "Result";
inline constexpr char RootType[] = "RootType";
inline constexpr char RotateAngularSpeedDpf[] = "RotateAngularSpeedDpf";
inline constexpr char RotateAxisVec[] = "RotateAxisVec";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SelectItemName[] = "SelectItemName";
inline constexpr char SelecteAssignableItem[] = "SelecteAssignableItem";
inline constexpr char SelectedBottleItem[] = "SelectedBottleItem";
inline constexpr char SelectedIndex[] = "SelectedIndex";
inline constexpr char SetEnable[] = "SetEnable";
inline constexpr char ShapeCastRadius[] = "ShapeCastRadius";
inline constexpr char TargetActorInstanceName[] = "TargetActorInstanceName";
inline constexpr char TargetActorName[] = "TargetActorName";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TextBoxID[] = "TextBoxID";
inline constexpr char TransitionFrameNum[] = "TransitionFrameNum";
inline constexpr char Value[] = "Value";
inline constexpr char Vector3f[] = "Vector3f";
inline constexpr char WaitLevelCollision[] = "WaitLevelCollision";
inline constexpr char WaitLevelRendering[] = "WaitLevelRendering";
inline constexpr char WaitingResult[] = "WaitingResult";
inline constexpr char WeaponRange[] = "WeaponRange";
inline constexpr char WeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char WeaponRangeType[] = "WeaponRangeType";
}  // namespace parameterKeys

void QueryMathVec3fMulByInvActorMatrix::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindBoolSetting(parameterKeys::NormalizeResult, mNormalizeResult);
    bindBoolSetting(parameterKeys::OnlyUseActorRot, mOnlyUseActorRot);
    bindVectorInput(parameterKeys::Input, mInput);
    bindVectorOutput(parameterKeys::Result, mResult);
}

void QueryHorseCheckIfSafePosition::bindParameters() {
    bindFloatSetting(parameterKeys::ShapeCastRadius, mShapeCastRadius);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPathFindingIsAwayFromBoundaryEdges::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindBoolOutput(parameterKeys::IsNotExist, mIsNotExist);
}

void HoldGameDataGetIntSimple::bindParameters() {
    bindStringInput(parameterKeys::GameDataNameInt, mGameDataNameInt);
    bindIntInput(parameterKeys::GameDataArrayIndex, mGameDataArrayIndex);
    bindIntOutput(parameterKeys::Int, mInt);
}

void QueryASGetHoldEventChanceAttackAfter::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryBSAGetActionVerbFromContainer::bindParameters() {
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
    bindStringInput(parameterKeys::ActionVerbContainerSelectorKey, mActionVerbContainerSelectorKey);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::SelectedIndex, mSelectedIndex);
}

void QueryPeahatRayCastDistanceToGround::bindParameters() {
    bindBoolInput(parameterKeys::IsIncludeWater, mIsIncludeWater);
    bindFloatInput(parameterKeys::RayLength, mRayLength);
    bindBoolOutput(parameterKeys::IsRayHitGround, mIsRayHitGround);
    bindFloatOutput(parameterKeys::DistanceToGround, mDistanceToGround);
    bindVectorOutput(parameterKeys::GroundHitPos, mGroundHitPos);
    bindBoolOutput(parameterKeys::IsInHole, mIsInHole);
}

void QueryAttentionSenderHasDoActionType::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySensorHitIsHitTg::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckPlayerAttackOnly, mIsCheckPlayerAttackOnly);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void HoldWmSetEnvPalette::bindParameters() {
    bindBoolInput(parameterKeys::BootUp, mBootUp);
    bindStringInput(parameterKeys::EnvPaletteResName, mEnvPaletteResName);
    bindStringInput(parameterKeys::EnvTimeTableResName, mEnvTimeTableResName);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
    bindIntInput(parameterKeys::Priority, mPriority);
}

void QueryIsInHidingHoleToPosition::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Length, mLength);
    bindBoolInput(parameterKeys::Is6WayCheck, mIs6WayCheck);
    bindBoolOutput(parameterKeys::IsInHole, mIsInHole);
}

void QueryMathVec3fAxisRotateByAngularSpeedVFR::bindParameters() {
    bindVectorInput(parameterKeys::Vector3f, mVector3f);
    bindVectorInput(parameterKeys::RotateAxisVec, mRotateAxisVec);
    bindFloatInput(parameterKeys::RotateAngularSpeedDpf, mRotateAngularSpeedDpf);
    bindVectorOutput(parameterKeys::NextVector3f, mNextVector3f);
}

void OneShotPhysicsBoneModifierEnable::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindStringInput(parameterKeys::ModifierName, mModifierName);
    bindBoolInput(parameterKeys::SetEnable, mSetEnable);
}

void OneShotSetNonStructGameDataVector3::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindVectorInput(parameterKeys::Value, mValue);
}

void TriggerBlackBoardSetBoolFalse::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::LogicBlackboardType, mLogicBlackboardType);
}

void OperateCompareF32_80c2d1f0::bindParameters() {
    bindFloatInput(parameterKeys::F32_A, mF32_A);
    bindFloatInput(parameterKeys::F32_B, mF32_B);
    bindBoolOutput(parameterKeys::A_Smaller, mA_Smaller);
    bindBoolOutput(parameterKeys::Equal, mEqual);
    bindBoolOutput(parameterKeys::A_Bigger, mA_Bigger);
}

void HoldIsChildhoodOrAdulthood::bindParameters() {
    bindBoolOutput(parameterKeys::Childhood, mChildhood);
    bindBoolOutput(parameterKeys::Adulthood, mAdulthood);
}

void QueryEquipmentUserGetWeaponRange::bindParameters() {
    bindIntSetting(parameterKeys::WeaponRangeType, mWeaponRangeType);
    bindIntInput(parameterKeys::WeaponRangeCalcMethod, mWeaponRangeCalcMethod);
    bindFloatOutput(parameterKeys::WeaponRange, mWeaponRange);
}

void QueryCameraLerpFovy::bindParameters() {
    bindIntInput(parameterKeys::FovySetType, mFovySetType);
    bindFloatInput(parameterKeys::FovyOnEnter, mFovyOnEnter);
    bindFloatInput(parameterKeys::FovyVal, mFovyVal);
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatOutput(parameterKeys::CurrentFovy, mCurrentFovy);
}

void QueryASGetHoldEventRolling::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void ExecuteCameraCalcCameraAnimationRootMtx::bindParameters() {
    bindIntInput(parameterKeys::RootType, mRootType);
    bindBoolInput(parameterKeys::IsIgnoreRootRot, mIsIgnoreRootRot);
    bindBoolInput(parameterKeys::IsReferenceRootOnce, mIsReferenceRootOnce);
    bindStringInput(parameterKeys::TargetActorName, mTargetActorName);
    bindStringInput(parameterKeys::TargetActorInstanceName, mTargetActorInstanceName);
}

void OneShotActorHolderSetBoolToBlackboard::bindParameters() {
    bindBoolSetting(parameterKeys::IsForeachActor, mIsForeachActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void ExecuteBSAOverwriteBrainVerbAttribute::bindParameters() {
    bindIntInput(parameterKeys::BrainVerb, mBrainVerb);
    bindIntInput(parameterKeys::BrainVerbAttributes, mBrainVerbAttributes);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void SeqQueryGetNonStructGameDataBoolExp::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void HoldWmGetDateTime::bindParameters() {
    bindIntOutput(parameterKeys::Hour, mHour);
    bindIntOutput(parameterKeys::Min, mMin);
}

void ExecuteBSAOverwriteActionVerbAttribute::bindParameters() {
    bindIntInput(parameterKeys::Attribute, mAttribute);
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void ExecuteBehaviorCutGrass::bindParameters() {
    bindFloatInput(parameterKeys::CutRange, mCutRange);
    bindFloatInput(parameterKeys::Intensity, mIntensity);
}

void ExecuteModelBindSetBindType::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLeave, mIsResetLeave);
    bindIntInput(parameterKeys::BindType, mBindType);
}

void ExecuteQuadrupedRequestGear::bindParameters() {
    bindIntInput(parameterKeys::GearType, mGearType);
    bindIntInput(parameterKeys::Gear, mGear);
}

void ExecuteQuadrupedRequestNeckPartialEvent::bindParameters() {
    bindIntInput(parameterKeys::EventType, mEventType);
    bindIntInput(parameterKeys::WaitingResult, mWaitingResult);
}

void OneShotASApplyPrevCommandTagsFromCommandNode::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindStringInput(parameterKeys::Partial, mPartial);
}

void OneShotQuadrupedOverwriteCurrentGearAndGearType::bindParameters() {
    bindIntInput(parameterKeys::Gear, mGear);
    bindIntInput(parameterKeys::GearType, mGearType);
}

void ExecutePlayerCameraLockOnAimingAt::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
}

void ExecuteSetBoomerangAngularVelocity::bindParameters() {
    bindBoolInput(parameterKeys::IsReturn, mIsReturn);
    bindBoolInput(parameterKeys::IsReflected, mIsReflected);
    bindBoolInput(parameterKeys::IsSceneChangeArea, mIsSceneChangeArea);
    bindVectorInput(parameterKeys::FirstShootPos, mFirstShootPos);
}

void QueryGetNonStructGameDataFloat::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void ExecuteEventCreateShowItem::bindParameters() {
    bindIntInput(parameterKeys::SelecteAssignableItem, mSelecteAssignableItem);
    bindIntInput(parameterKeys::SelectedBottleItem, mSelectedBottleItem);
    bindStringInput(parameterKeys::SelectItemName, mSelectItemName);
}

void OneShotSetMessageStringToScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::TextBoxID, mTextBoxID);
    bindStringInput(parameterKeys::MessageLabel, mMessageLabel);
}

void SeqExecuteOpenLoadingFade::bindParameters() {
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindIntInput(parameterKeys::FadeType, mFadeType);
    bindBoolInput(parameterKeys::IsNoIcon, mIsNoIcon);
}

void SeqExecuteWaitTerrainResourceStable::bindParameters() {
    bindVectorInput(parameterKeys::LoadingPosition, mLoadingPosition);
    bindIntInput(parameterKeys::WaitLevelRendering, mWaitLevelRendering);
    bindIntInput(parameterKeys::WaitLevelCollision, mWaitLevelCollision);
}

void TriggerRequestSetLocationalLightRigParam_80c6d210::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::LocationalLightRigName, mLocationalLightRigName);
    bindVectorInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Intensity, mIntensity);
    bindIntInput(parameterKeys::TransitionFrameNum, mTransitionFrameNum);
}

}  // namespace game::ai
