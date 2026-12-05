#include "game/ai/gameAutoNodeParameters32.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AfterChangeChild[] = "AfterChangeChild";
inline constexpr char Alias[] = "Alias";
inline constexpr char AnchorType[] = "AnchorType";
inline constexpr char ArgPointer[] = "ArgPointer";
inline constexpr char BalloonMessageDisplayType[] = "BalloonMessageDisplayType";
inline constexpr char Bigger[] = "Bigger";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char Busy[] = "Busy";
inline constexpr char Change[] = "Change";
inline constexpr char ChangeChildResult[] = "ChangeChildResult";
inline constexpr char ChangeWaitTimeInSeconds[] = "ChangeWaitTimeInSeconds";
inline constexpr char Child[] = "Child";
inline constexpr char Continue[] = "Continue";
inline constexpr char DelayTurnNeededFrames[] = "DelayTurnNeededFrames";
inline constexpr char DesirsedVelocity[] = "DesirsedVelocity";
inline constexpr char DispError[] = "DispError";
inline constexpr char DisplayFrame[] = "DisplayFrame";
inline constexpr char Do[] = "Do";
inline constexpr char DoFeedback[] = "DoFeedback";
inline constexpr char DoLookAndDontFeedback[] = "DoLookAndDontFeedback";
inline constexpr char DoNothing[] = "DoNothing";
inline constexpr char DontFeedback[] = "DontFeedback";
inline constexpr char DontKnockBack[] = "DontKnockBack";
inline constexpr char DontLook[] = "DontLook";
inline constexpr char DontLookAndKnockBack[] = "DontLookAndKnockBack";
inline constexpr char ELinkCall[] = "ELinkCall";
inline constexpr char Equal[] = "Equal";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char Execute[] = "Execute";
inline constexpr char ExecuteTriggeredChildOnEveryTrigger[] = "ExecuteTriggeredChildOnEveryTrigger";
inline constexpr char Failure[] = "Failure";
inline constexpr char ForceChangeChild[] = "ForceChangeChild";
inline constexpr char ForceNoResponceInNotArrived[] = "ForceNoResponceInNotArrived";
inline constexpr char ForcedResult[] = "ForcedResult";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsCheckTargetAlive[] = "IsCheckTargetAlive";
inline constexpr char IsEntityBind[] = "IsEntityBind";
inline constexpr char IsErrorEventSettingParam[] = "IsErrorEventSettingParam";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsForce[] = "IsForce";
inline constexpr char IsGiveUp[] = "IsGiveUp";
inline constexpr char IsIgnoreDisplayKeepDepth[] = "IsIgnoreDisplayKeepDepth";
inline constexpr char IsIgnoreNotBoneExistsError[] = "IsIgnoreNotBoneExistsError";
inline constexpr char IsMatch[] = "IsMatch";
inline constexpr char IsNotMatch[] = "IsNotMatch";
inline constexpr char IsPlayAS[] = "IsPlayAS";
inline constexpr char IsProcIgnorePlayer[] = "IsProcIgnorePlayer";
inline constexpr char IsRequestWarpOnFirstBind[] = "IsRequestWarpOnFirstBind";
inline constexpr char IsReserveEventAI[] = "IsReserveEventAI";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsTargetEventMemberType[] = "IsTargetEventMemberType";
inline constexpr char IsTargetPlayingAllEvent[] = "IsTargetPlayingAllEvent";
inline constexpr char IsTurn[] = "IsTurn";
inline constexpr char IsUpdateFromActorLink[] = "IsUpdateFromActorLink";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char Label[] = "Label";
inline constexpr char Large[] = "Large";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char LoseSightCounterValueKey[] = "LoseSightCounterValueKey";
inline constexpr char LostSight[] = "LostSight";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char NoChangeChildIfSameInstance[] = "NoChangeChildIfSameInstance";
inline constexpr char NoResponse[] = "NoResponse";
inline constexpr char None[] = "None";
inline constexpr char Not[] = "Not";
inline constexpr char NotChange[] = "NotChange";
inline constexpr char NotLostSight[] = "NotLostSight";
inline constexpr char NotOverriddenByInterestBalloon[] = "NotOverriddenByInterestBalloon";
inline constexpr char NotRiding[] = "NotRiding";
inline constexpr char NotTriggered[] = "NotTriggered";
inline constexpr char ObservedChild[] = "ObservedChild";
inline constexpr char OffsetAngleXZ[] = "OffsetAngleXZ";
inline constexpr char OffsetPos[] = "OffsetPos";
inline constexpr char OpenDoor[] = "OpenDoor";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char Position[] = "Position";
inline constexpr char ResetWhenChildResultSuccess[] = "ResetWhenChildResultSuccess";
inline constexpr char RestrictAreaInstanceId[] = "RestrictAreaInstanceId";
inline constexpr char RestrictAreaIsSpecialEntry[] = "RestrictAreaIsSpecialEntry";
inline constexpr char RestrictAreaMaxNumberOfDisplay[] = "RestrictAreaMaxNumberOfDisplay";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char Rot[] = "Rot";
inline constexpr char RotOffset[] = "RotOffset";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SLinkCall[] = "SLinkCall";
inline constexpr char Sense[] = "Sense";
inline constexpr char Small[] = "Small";
inline constexpr char Smaller[] = "Smaller";
inline constexpr char Success[] = "Success";
inline constexpr char TargetDistance[] = "TargetDistance";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetRot[] = "TargetRot";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetVelocity[] = "TargetVelocity";
inline constexpr char TransOffset[] = "TransOffset";
inline constexpr char Triggered[] = "Triggered";
inline constexpr char TurnEndAngle[] = "TurnEndAngle";
inline constexpr char TurnNeeded[] = "TurnNeeded";
inline constexpr char TurnNeededAngle[] = "TurnNeededAngle";
inline constexpr char TurnNotNeeded[] = "TurnNotNeeded";
inline constexpr char UseRayCheck[] = "UseRayCheck";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char WarpTargetKind[] = "WarpTargetKind";
inline constexpr char XLinkKeyName[] = "XLinkKeyName";
}  // namespace parameterKeys

void QueryAIScheduleGetAnchor::bindParameters() {
    bindIntInput(parameterKeys::AnchorType, mAnchorType);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryEventMemberIsEventPerformer::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsReserveEventAI, mIsReserveEventAI);
}

void QueryGetGameDataBool::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryFindActorPositionByName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntInput(parameterKeys::WarpTargetKind, mWarpTargetKind);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryActorGetReferenceLinkSrcActor::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryGenericGetEventMemberOrPerformerLinkPtrByActorName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntInput(parameterKeys::IsTargetEventMemberType, mIsTargetEventMemberType);
    bindBoolInput(parameterKeys::IsTargetPlayingAllEvent, mIsTargetPlayingAllEvent);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void OneShotTargetSetInfoFromPerceiveData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Sense, mSense);
    bindBoolInput(parameterKeys::IsUpdateFromActorLink, mIsUpdateFromActorLink);
}

void OneShotPhysicsChangeEnableLayerHitMaskEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindIntInput(parameterKeys::Alias, mAlias);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void ExecuteTargetSetInfoFromPerceiveData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Sense, mSense);
    bindBoolInput(parameterKeys::IsUpdateFromActorLink, mIsUpdateFromActorLink);
}

void OneShotRequestBalloonMessage_803f8620::bindParameters() {
    bindStringInput(parameterKeys::Mstxt, mMstxt);
    bindStringInput(parameterKeys::Label, mLabel);
    bindBoolInput(parameterKeys::IsIgnoreDisplayKeepDepth, mIsIgnoreDisplayKeepDepth);
    bindIntInput(parameterKeys::DisplayFrame, mDisplayFrame);
    bindBoolInput(parameterKeys::NotOverriddenByInterestBalloon, mNotOverriddenByInterestBalloon);
    bindIntInput(parameterKeys::BalloonMessageDisplayType, mBalloonMessageDisplayType);
    bindObjectInput(parameterKeys::RestrictAreaInstanceId, mRestrictAreaInstanceId);
    bindIntInput(parameterKeys::RestrictAreaMaxNumberOfDisplay, mRestrictAreaMaxNumberOfDisplay);
    bindBoolInput(parameterKeys::RestrictAreaIsSpecialEntry, mRestrictAreaIsSpecialEntry);
}

void OneShotXLinkSearchAndEmit::bindParameters() {
    bindStringInput(parameterKeys::XLinkKeyName, mXLinkKeyName);
    bindBoolInput(parameterKeys::ELinkCall, mELinkCall);
    bindBoolInput(parameterKeys::SLinkCall, mSLinkCall);
    bindObjectOutput(parameterKeys::HandleSet, mHandleSet);
}

void ExecuteBSASetDesiredVelocityToActionVergArg::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindVectorInput(parameterKeys::DesirsedVelocity, mDesirsedVelocity);
}

void OneshotWarpToTargetPosAndRot::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindObjectInput(parameterKeys::Rotation, mRotation);
    bindVectorInput(parameterKeys::OffsetPos, mOffsetPos);
    bindFloatInput(parameterKeys::OffsetAngleXZ, mOffsetAngleXZ);
    bindBoolInput(parameterKeys::UseRayCheck, mUseRayCheck);
}

void ExecuteTargetSetFromPosAndRot::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindObjectInput(parameterKeys::TargetRot, mTargetRot);
    bindVectorInput(parameterKeys::TargetVelocity, mTargetVelocity);
}

void ExecuteModelBindSetModelBind::bindParameters() {
    bindBoolSetting(parameterKeys::IsErrorEventSettingParam, mIsErrorEventSettingParam);
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindVectorInput(parameterKeys::RotOffset, mRotOffset);
    bindVectorInput(parameterKeys::TransOffset, mTransOffset);
    bindBoolInput(parameterKeys::IsRequestWarpOnFirstBind, mIsRequestWarpOnFirstBind);
}

void OneShotModelBindSetModelBind::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindVectorInput(parameterKeys::RotOffset, mRotOffset);
    bindVectorInput(parameterKeys::TransOffset, mTransOffset);
    bindBoolInput(parameterKeys::IsEntityBind, mIsEntityBind);
}

void OneShotTargetSetFromPosAndRot::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindObjectInput(parameterKeys::TargetRot, mTargetRot);
    bindVectorInput(parameterKeys::TargetVelocity, mTargetVelocity);
}

void QueryModelGetBoneMatrix34f::bindParameters() {
    bindStringSetting(parameterKeys::BoneName, mBoneName);
    bindBoolSetting(parameterKeys::IsIgnoreNotBoneExistsError, mIsIgnoreNotBoneExistsError);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void SelectorBoolTrigger::bindParameters() {
    bindBoolSetting(parameterKeys::ResetWhenChildResultSuccess, mResetWhenChildResultSuccess);
    bindBoolSetting(parameterKeys::ExecuteTriggeredChildOnEveryTrigger, mExecuteTriggeredChildOnEveryTrigger);
    bindBoolInput(parameterKeys::Input, mInput);
    mTriggered = findChildIndex(parameterKeys::Triggered);
    mNotTriggered = findChildIndex(parameterKeys::NotTriggered);
}

void SelectorGenericRepeatChild::bindParameters() {
    bindBoolSetting(parameterKeys::ForceChangeChild, mForceChangeChild);
    mChild = findChildIndex(parameterKeys::Child);
}

void OneShotSetGameDataBool::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::Value, mValue);
}

void SelectorShouldTurnTowardTarget::bindParameters() {
    bindFloatSetting(parameterKeys::TurnNeededAngle, mTurnNeededAngle);
    bindIntSetting(parameterKeys::DelayTurnNeededFrames, mDelayTurnNeededFrames);
    bindFloatSetting(parameterKeys::TurnEndAngle, mTurnEndAngle);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    mTurnNeeded = findChildIndex(parameterKeys::TurnNeeded);
    mTurnNotNeeded = findChildIndex(parameterKeys::TurnNotNeeded);
}

void SelectorGenericForceResult::bindParameters() {
    bindIntSetting(parameterKeys::ForcedResult, mForcedResult);
    mExecute = findChildIndex(parameterKeys::Execute);
}

void SelectorAIScheduleFeedBackType::bindParameters() {
    mDoFeedback = findChildIndex(parameterKeys::DoFeedback);
    mDontLook = findChildIndex(parameterKeys::DontLook);
    mDontKnockBack = findChildIndex(parameterKeys::DontKnockBack);
    mDontLookAndKnockBack = findChildIndex(parameterKeys::DontLookAndKnockBack);
    mDoLookAndDontFeedback = findChildIndex(parameterKeys::DoLookAndDontFeedback);
    mDontFeedback = findChildIndex(parameterKeys::DontFeedback);
}

void SelectorMathCompareFloat::bindParameters() {
    bindFloatInput(parameterKeys::ValueA, mValueA);
    bindFloatInput(parameterKeys::ValueB, mValueB);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

void SelectorMathCompareInt::bindParameters() {
    bindIntInput(parameterKeys::ValueA, mValueA);
    bindIntInput(parameterKeys::ValueB, mValueB);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

void SelectorAIScheduleOpenDoor::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mOpenDoor = findChildIndex(parameterKeys::OpenDoor);
    mDoNothing = findChildIndex(parameterKeys::DoNothing);
}

void SelectorChangeChildOnResult::bindParameters() {
    bindIntSetting(parameterKeys::ChangeChildResult, mChangeChildResult);
    bindFloatSetting(parameterKeys::ChangeWaitTimeInSeconds, mChangeWaitTimeInSeconds);
    mObservedChild = findChildIndex(parameterKeys::ObservedChild);
    mAfterChangeChild = findChildIndex(parameterKeys::AfterChangeChild);
}

void SelectorGenericBoolForceResult::bindParameters() {
    bindIntSetting(parameterKeys::ForcedResult, mForcedResult);
    bindBoolInput(parameterKeys::IsForce, mIsForce);
    mExecute = findChildIndex(parameterKeys::Execute);
}

void SelectorAIScheduleCheckIsOwnerRiding::bindParameters() {
    mIsRiding = findChildIndex(parameterKeys::IsRiding);
    mNotRiding = findChildIndex(parameterKeys::NotRiding);
}

void SelectorAIScheduleIsResponse::bindParameters() {
    bindBoolSetting(parameterKeys::ForceNoResponceInNotArrived, mForceNoResponceInNotArrived);
    bindObjectOutput(parameterKeys::PerceiveData, mPerceiveData);
    mIsTurn = findChildIndex(parameterKeys::IsTurn);
    mIsPlayAS = findChildIndex(parameterKeys::IsPlayAS);
    mNoResponse = findChildIndex(parameterKeys::NoResponse);
}

void SelectorU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    mLarge = findChildIndex(parameterKeys::Large);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmall = findChildIndex(parameterKeys::Small);
}

void EnemyCommonLoseSightOfTargetModule::bindParameters() {
    bindStringSetting(parameterKeys::LoseSightCounterValueKey, mLoseSightCounterValueKey);
    bindIntSetting(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolSetting(parameterKeys::IsCheckTargetAlive, mIsCheckTargetAlive);
    mNotLostSight = findChildIndex(parameterKeys::NotLostSight);
    mLostSight = findChildIndex(parameterKeys::LostSight);
}

void SelectorChangeChildOnInputBoolTrue::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    mChild = findChildIndex(parameterKeys::Child);
}

void SelectorNpcIsSetLookIKTarget::bindParameters() {
    mNot = findChildIndex(parameterKeys::Not);
    mDo = findChildIndex(parameterKeys::Do);
}

void SelectorNpcIsEquipmentStateEqual::bindParameters() {
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
    mIsMatch = findChildIndex(parameterKeys::IsMatch);
    mIsNotMatch = findChildIndex(parameterKeys::IsNotMatch);
}

void SelectorNpcShouldChangePostureWhenReactingThreat::bindParameters() {
    mChange = findChildIndex(parameterKeys::Change);
    mNotChange = findChildIndex(parameterKeys::NotChange);
}

void SelectorNpcIsControlIgnorePlayer::bindParameters() {
    bindBoolInput(parameterKeys::IsProcIgnorePlayer, mIsProcIgnorePlayer);
    mNot = findChildIndex(parameterKeys::Not);
    mDo = findChildIndex(parameterKeys::Do);
}

void SelectorBSACurrentActionSeqStatus::bindParameters() {
    bindBoolSetting(parameterKeys::NoChangeChildIfSameInstance, mNoChangeChildIfSameInstance, false, false);
    mNone = findChildIndex(parameterKeys::None);
    mBusy = findChildIndex(parameterKeys::Busy);
    mSuccess = findChildIndex(parameterKeys::Success);
    mFailure = findChildIndex(parameterKeys::Failure);
}

void SelectorAIScheduleGiveUpReachAndRestartMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::TargetDistance, mTargetDistance);
    mIsGiveUp = findChildIndex(parameterKeys::IsGiveUp);
    mContinue = findChildIndex(parameterKeys::Continue);
}

}  // namespace game::ai
