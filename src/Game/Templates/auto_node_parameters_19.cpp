#include "game/ai/gameAutoNodeParameters19.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AdvancedEmitterKeyName[] = "AdvancedEmitterKeyName";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char BancParamName[] = "BancParamName";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char BodyAlias[] = "BodyAlias";
inline constexpr char Bool[] = "Bool";
inline constexpr char Breaked[] = "Breaked";
inline constexpr char Burned[] = "Burned";
inline constexpr char Category[] = "Category";
inline constexpr char Command[] = "Command";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char Count[] = "Count";
inline constexpr char DefeatedOrder[] = "DefeatedOrder";
inline constexpr char DefenderGuardType[] = "DefenderGuardType";
inline constexpr char DestinationPos[] = "DestinationPos";
inline constexpr char EmitEndPos[] = "EmitEndPos";
inline constexpr char EmitStartPos[] = "EmitStartPos";
inline constexpr char ExternalDamageGuardType[] = "ExternalDamageGuardType";
inline constexpr char F32[] = "F32";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char FireHitPos[] = "FireHitPos";
inline constexpr char Forward[] = "Forward";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GroundHight[] = "GroundHight";
inline constexpr char HasLaunchedEvent[] = "HasLaunchedEvent";
inline constexpr char Index[] = "Index";
inline constexpr char IndexOffset[] = "IndexOffset";
inline constexpr char InterpolationType[] = "InterpolationType";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsAvoid[] = "IsAvoid";
inline constexpr char IsChanged[] = "IsChanged";
inline constexpr char IsCheckWeaponAtHit[] = "IsCheckWeaponAtHit";
inline constexpr char IsConsiderLOD[] = "IsConsiderLOD";
inline constexpr char IsDestinationPosEndPointLeft[] = "IsDestinationPosEndPointLeft";
inline constexpr char IsDestinationPosEndPointRight[] = "IsDestinationPosEndPointRight";
inline constexpr char IsDisAppear[] = "IsDisAppear";
inline constexpr char IsDrive[] = "IsDrive";
inline constexpr char IsDropShield[] = "IsDropShield";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsFloat[] = "IsFloat";
inline constexpr char IsInHole[] = "IsInHole";
inline constexpr char IsMoonAppearing[] = "IsMoonAppearing";
inline constexpr char IsMoonModelVisible[] = "IsMoonModelVisible";
inline constexpr char IsNoTag[] = "IsNoTag";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsReceiverd[] = "IsReceiverd";
inline constexpr char IsResetLookAround[] = "IsResetLookAround";
inline constexpr char IsTitle[] = "IsTitle";
inline constexpr char IsTrigAttack[] = "IsTrigAttack";
inline constexpr char IsTrigLookAround[] = "IsTrigLookAround";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidForward[] = "IsValidForward";
inline constexpr char IsValidPos[] = "IsValidPos";
inline constexpr char Key[] = "Key";
inline constexpr char LocationName[] = "LocationName";
inline constexpr char LookVector[] = "LookVector";
inline constexpr char LunarAge[] = "LunarAge";
inline constexpr char Mass[] = "Mass";
inline constexpr char Message[] = "Message";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char Message_Float[] = "Message_Float";
inline constexpr char Mode[] = "Mode";
inline constexpr char MoonDir[] = "MoonDir";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char NearestPointIndexPrev[] = "NearestPointIndexPrev";
inline constexpr char NearestPointPos[] = "NearestPointPos";
inline constexpr char NearestPos[] = "NearestPos";
inline constexpr char NextSceneryName[] = "NextSceneryName";
inline constexpr char Num[] = "Num";
inline constexpr char Partial[] = "Partial";
inline constexpr char PlayerPos[] = "PlayerPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Priority[] = "Priority";
inline constexpr char Progress[] = "Progress";
inline constexpr char Radius[] = "Radius";
inline constexpr char RepresentativeBoneWorldPos[] = "RepresentativeBoneWorldPos";
inline constexpr char Rest[] = "Rest";
inline constexpr char Result[] = "Result";
inline constexpr char RightVector[] = "RightVector";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char Rot[] = "Rot";
inline constexpr char S32[] = "S32";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SlotIdx[] = "SlotIdx";
inline constexpr char SpeedY[] = "SpeedY";
inline constexpr char Start[] = "Start";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char StartPosName[] = "StartPosName";
inline constexpr char StepRate[] = "StepRate";
inline constexpr char TargetBoneName[] = "TargetBoneName";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char Type[] = "Type";
inline constexpr char UpVector[] = "UpVector";
inline constexpr char Value[] = "Value";
inline constexpr char isAdd[] = "isAdd";
inline constexpr char isEnd[] = "isEnd";
}  // namespace parameterKeys

void SeqOneShotSetSaveLoadScreen::bindParameters() {
    bindStringInput(parameterKeys::Mode, mMode);
    bindBoolInput(parameterKeys::IsTitle, mIsTitle);
}

void QueryActorHolderIsEnableCancelSleep::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void ExecuteNpcBlockerCalcDestinationPosition::bindParameters() {
    bindVectorInput(parameterKeys::PlayerPos, mPlayerPos);
    bindVectorOutput(parameterKeys::DestinationPos, mDestinationPos);
    bindBoolOutput(parameterKeys::IsChanged, mIsChanged);
    bindBoolOutput(parameterKeys::IsDestinationPosEndPointLeft, mIsDestinationPosEndPointLeft);
    bindBoolOutput(parameterKeys::IsDestinationPosEndPointRight, mIsDestinationPosEndPointRight);
}

void QueryIsGlassTruthDisappear::bindParameters() {
    bindBoolOutput(parameterKeys::IsDisAppear, mIsDisAppear);
    bindBoolOutput(parameterKeys::IsNoTag, mIsNoTag);
}

void QueryLifeGetDefenderGuardType::bindParameters() {
    bindIntOutput(parameterKeys::DefenderGuardType, mDefenderGuardType);
    bindBoolOutput(parameterKeys::IsDropShield, mIsDropShield);
}

void QueryASGetHoldEventDodge::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetTriggerEventJump::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void TriggerGeneralCreateRandomF32_80d1cea0::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void ExecuteScrubDekuBrothersReceivedLookAroundMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsTrigLookAround, mIsTrigLookAround);
    bindBoolOutput(parameterKeys::IsResetLookAround, mIsResetLookAround);
    bindBoolOutput(parameterKeys::IsTrigAttack, mIsTrigAttack);
}

void QueryPeahatAvoidMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsAvoid, mIsAvoid);
    bindFloatOutput(parameterKeys::SpeedY, mSpeedY);
}

void QueryPerceptionGetSystemAffiliationPos::bindParameters() {
    bindIntInput(parameterKeys::AffiliationType, mAffiliationType);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void ExecuteSkulltulaSpiderThread::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindStringInput(parameterKeys::TargetBoneName, mTargetBoneName);
}

void OneShotHorseSendMessageToContactHorse::bindParameters() {
    bindIntInput(parameterKeys::BodyAlias, mBodyAlias);
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void ExecutePeahatMoveReturnHome::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::GroundHight, mGroundHight);
    bindBoolInput(parameterKeys::IsInHole, mIsInHole);
}

void QueryASGetTriggerEventBreak::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryASGetTriggerEventShow::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void OneShotASRemoveAndSetInterpolationType::bindParameters() {
    bindIntInput(parameterKeys::SlotIdx, mSlotIdx);
    bindIntInput(parameterKeys::InterpolationType, mInterpolationType);
    bindFloatInput(parameterKeys::StepRate, mStepRate);
}

void OneShotPhysicsRigidBodyEntitySetMass::bindParameters() {
    bindStringInput(parameterKeys::ControllerName, mControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindFloatInput(parameterKeys::Mass, mMass);
}

void OneShotSoundSetBgmLocalPropertyInt::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindIntInput(parameterKeys::S32, mS32);
}

void QueryActorGetNearestPointOnClosedRailInfo::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindIntInput(parameterKeys::IndexOffset, mIndexOffset);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::NearestPos, mNearestPos);
    bindVectorOutput(parameterKeys::NearestPointPos, mNearestPointPos);
    bindIntOutput(parameterKeys::NearestPointIndexPrev, mNearestPointIndexPrev);
}

void QueryChemicalFireHitPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::FireHitPos, mFireHitPos);
}

void QueryNaviGetArrivedPositionDiff_80d443e0::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryVFRCounterF32Input::bindParameters() {
    bindBoolSetting(parameterKeys::IsConsiderLOD, mIsConsiderLOD);
    bindFloatOutput(parameterKeys::Progress, mProgress);
    bindFloatOutput(parameterKeys::Rest, mRest);
    bindBoolOutput(parameterKeys::isEnd, misEnd);
    bindFloatInput(parameterKeys::Num, mNum);
    bindFloatInput(parameterKeys::Start, mStart);
}

void QueryMessageBeansHoleIsReceiveMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolOutput(parameterKeys::IsReceiverd, mIsReceiverd);
}

void ExecutePerceptionAdvancedEmitTerror::bindParameters() {
    bindIntInput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindFloatInput(parameterKeys::TerrorLevel, mTerrorLevel);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::EmitStartPos, mEmitStartPos);
    bindVectorInput(parameterKeys::EmitEndPos, mEmitEndPos);
    bindStringInput(parameterKeys::AdvancedEmitterKeyName, mAdvancedEmitterKeyName);
}

void QuerySpiderWebReceiveBurnMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Burned, mBurned);
    bindBoolOutput(parameterKeys::Breaked, mBreaked);
    bindVectorOutput(parameterKeys::RepresentativeBoneWorldPos, mRepresentativeBoneWorldPos);
}

void TriggerDebugAppLog_80d6ca60::bindParameters() {
    bindBoolInput(parameterKeys::IsDrive, mIsDrive);
    bindStringInput(parameterKeys::Category, mCategory);
    bindStringInput(parameterKeys::Message, mMessage);
    bindBoolInput(parameterKeys::IsFloat, mIsFloat);
    bindFloatInput(parameterKeys::Message_Float, mMessage_Float);
}

void ExecuteAttackIdIncrement::bindParameters() {
    bindFloatInput(parameterKeys::Count, mCount);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotManualConstraintAddToWorld::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindBoolInput(parameterKeys::isAdd, misAdd);
}

void OneShotSendScrubDekuBrothersDefeatedOrderMessage::bindParameters() {
    bindIntInput(parameterKeys::DefeatedOrder, mDefeatedOrder);
    bindBoolInput(parameterKeys::HasLaunchedEvent, mHasLaunchedEvent);
}

void OneShotSetNonStructGameDataString16::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindStringInput(parameterKeys::Value, mValue);
}

void OneShotSoundChangeScenery::bindParameters() {
    bindIntInput(parameterKeys::Command, mCommand);
    bindStringInput(parameterKeys::NextSceneryName, mNextSceneryName);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void QueryBancStartPosByName::bindParameters() {
    bindStringInput(parameterKeys::BancParamName, mBancParamName);
    bindStringInput(parameterKeys::StartPosName, mStartPosName);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindVectorInput(parameterKeys::Rot, mRot);
    bindVectorOutput(parameterKeys::Position, mPosition_4);
    bindVectorOutput(parameterKeys::Rot, mRot_5);
}

void AutoParamNode_80d89a80::bindParameters() {
    bindIntSetting(parameterKeys::Type, mType);
    bindStringSetting(parameterKeys::BgmName, mBgmName);
    bindFloatSetting(parameterKeys::Priority, mPriority);
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
}

void QueryGetTrueCountFromGameDataStructBool::bindParameters() {
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindIntOutput(parameterKeys::Count, mCount);
}

void QueryIsShowLocationUIFirstTimeInDemo::bindParameters() {
    bindStringInput(parameterKeys::LocationName, mLocationName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySensorHitGetDefenderGuardTypeFromAtHitInfo::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckWeaponAtHit, mIsCheckWeaponAtHit);
    bindIntOutput(parameterKeys::ExternalDamageGuardType, mExternalDamageGuardType);
}

void QueryAttentionSystemLockOnCursorInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValidPos, mIsValidPos);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindBoolOutput(parameterKeys::IsValidForward, mIsValidForward);
    bindVectorOutput(parameterKeys::Forward, mForward);
}

void QueryCameraGetCameraWorldDirectionVector::bindParameters() {
    bindVectorOutput(parameterKeys::LookVector, mLookVector);
    bindVectorOutput(parameterKeys::RightVector, mRightVector);
    bindVectorOutput(parameterKeys::UpVector, mUpVector);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryGetMoonDir::bindParameters() {
    bindVectorOutput(parameterKeys::MoonDir, mMoonDir);
    bindBoolOutput(parameterKeys::IsMoonAppearing, mIsMoonAppearing);
    bindIntOutput(parameterKeys::LunarAge, mLunarAge);
    bindBoolOutput(parameterKeys::IsMoonModelVisible, mIsMoonModelVisible);
}

}  // namespace game::ai
