#include "game/ai/gameAutoNodeParameters56.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorHolderDataIndex[] = "ActorHolderDataIndex";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorNameHash[] = "ActorNameHash";
inline constexpr char AggregationPos[] = "AggregationPos";
inline constexpr char Angle[] = "Angle";
inline constexpr char AttackerActorLink[] = "AttackerActorLink";
inline constexpr char BeginPos[] = "BeginPos";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char Bool[] = "Bool";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char CopyFrom[] = "CopyFrom";
inline constexpr char CopyTo[] = "CopyTo";
inline constexpr char DispError[] = "DispError";
inline constexpr char Distance[] = "Distance";
inline constexpr char ELinkCall[] = "ELinkCall";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char EntryNodeName[] = "EntryNodeName";
inline constexpr char Frame[] = "Frame";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char HitRigidBody[] = "HitRigidBody";
inline constexpr char Index[] = "Index";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFearTarget[] = "IsFearTarget";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsUpdateFromActorLink[] = "IsUpdateFromActorLink";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char Key[] = "Key";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LinearAttnRatioStep[] = "LinearAttnRatioStep";
inline constexpr char LinearAttnType[] = "LinearAttnType";
inline constexpr char LinearKeepType[] = "LinearKeepType";
inline constexpr char LocalPos[] = "LocalPos";
inline constexpr char LocalRot[] = "LocalRot";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char Position[] = "Position";
inline constexpr char PriorityDistanceOffset[] = "PriorityDistanceOffset";
inline constexpr char ReuseUserType[] = "ReuseUserType";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RiderTargetSlot[] = "RiderTargetSlot";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RootMtx[] = "RootMtx";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SLinkCall[] = "SLinkCall";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SenderPos[] = "SenderPos";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char SingleNote[] = "SingleNote";
inline constexpr char SoundMaterial[] = "SoundMaterial";
inline constexpr char Speed[] = "Speed";
inline constexpr char SweepOutCheckTypesIndex[] = "SweepOutCheckTypesIndex";
inline constexpr char SweepOutKeyName[] = "SweepOutKeyName";
inline constexpr char SystemClusterID[] = "SystemClusterID";
inline constexpr char TargetInfo[] = "TargetInfo";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char TurnEndThreshold[] = "TurnEndThreshold";
inline constexpr char Type[] = "Type";
inline constexpr char UsingVelocityType[] = "UsingVelocityType";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char XLinkKeyName[] = "XLinkKeyName";
inline constexpr char isFixY[] = "isFixY";
}  // namespace parameterKeys

void OneShotSendFloormasterAggregationPosMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindVectorInput(parameterKeys::AggregationPos, mAggregationPos);
}

void OneShotSendFloormasterLittleEnlargementMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindIntInput(parameterKeys::ActorHolderDataIndex, mActorHolderDataIndex);
}

void OneShotSendPressDynamicFireWoodMessage::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindFloatInput(parameterKeys::Distance, mDistance);
}

void OneShotSenseDelayChangeValid::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
    bindIntInput(parameterKeys::SenseType, mSenseType);
}

void OneShotSetAttentionSenderClientPriorityDistanceOffset::bindParameters() {
    bindStringInput(parameterKeys::ClientName, mClientName);
    bindFloatInput(parameterKeys::PriorityDistanceOffset, mPriorityDistanceOffset);
}

void OneShotSetGameDataBase::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void OneShotSetLayerVisible::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotSetNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void OneShotSetRepresentativeBoneLocalPos::bindParameters() {
    bindVectorInput(parameterKeys::LocalPos, mLocalPos);
    bindObjectInput(parameterKeys::LocalRot, mLocalRot);
}

void OneShotSetScreenVisible::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsVisible, mIsVisible);
}

void OneShotSetXLinkButterflyNoteProperty::bindParameters() {
    bindObjectInput(parameterKeys::SingleNote, mSingleNote);
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotSetupCctGroundEdgeUnstuckerParam::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindFloatInput(parameterKeys::Angle, mAngle);
}

void OneShotShooterRequestChangeStateReflected::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectInput(parameterKeys::ActorNameHash, mActorNameHash);
    bindIntInput(parameterKeys::Index, mIndex);
}

void OneShotShooterRequestSleepForPrepareStateShootable::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::ActorNameHash, mActorNameHash);
}

void AutoParamNode_82964620::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindVectorInput(parameterKeys::BeginPos, mBeginPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolInput(parameterKeys::isFixY, misFixY);
}

void OneShotSoundChangeBgmDetachOnFade::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
}

void OneShotSoundOverrideFootstepParam::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindStringInput(parameterKeys::SoundMaterial, mSoundMaterial);
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotSoundRequestBgmEntryNode::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindStringInput(parameterKeys::EntryNodeName, mEntryNodeName);
}

void OneShotSoundSetAllBgmLocalPropertyString::bindParameters() {
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindStringInput(parameterKeys::Value, mValue);
}

void OneShotSweepOutSetRigidBodyForIgnoreCluster::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
    bindIntInput(parameterKeys::SweepOutCheckTypesIndex, mSweepOutCheckTypesIndex);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
}

void OneShotSweepOutSetSystemClusterIdForSweepOutCheckCast::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
    bindIntInput(parameterKeys::SweepOutCheckTypesIndex, mSweepOutCheckTypesIndex);
    bindObjectInput(parameterKeys::SystemClusterID, mSystemClusterID);
}

void OneShotTargetChangeAutoUpdateSenseType::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::SenseType, mSenseType);
}

void OneShotTargetCopyTargetSlot::bindParameters() {
    bindIntInput(parameterKeys::CopyFrom, mCopyFrom);
    bindIntInput(parameterKeys::CopyTo, mCopyTo);
}

void OneShotTargetSetFromRiderTarget::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindIntInput(parameterKeys::RiderTargetSlot, mRiderTargetSlot);
}

void OneShotTargetSetInfoFromTargetInfo::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindObjectInput(parameterKeys::TargetInfo, mTargetInfo);
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindBoolInput(parameterKeys::IsUpdateFromActorLink, mIsUpdateFromActorLink);
}

void OneShotTargetSetRiderAsTarget::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
}

void OneShotTwinrovaMessageSendDamageField::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void OneShotWallmasterModelAlphaFade::bindParameters() {
    bindStringInput(parameterKeys::Type, mType);
    bindIntInput(parameterKeys::Frame, mFrame);
}

void OneShotXLinkSearchAndEmitRepresentativeUserInstance::bindParameters() {
    bindIntInput(parameterKeys::ReuseUserType, mReuseUserType);
    bindStringInput(parameterKeys::XLinkKeyName, mXLinkKeyName);
    bindBoolInput(parameterKeys::ELinkCall, mELinkCall);
    bindBoolInput(parameterKeys::SLinkCall, mSLinkCall);
    bindObjectOutput(parameterKeys::HandleSet, mHandleSet);
}

void OneShotXLinkSetRootMatrix::bindParameters() {
    bindObjectInput(parameterKeys::RootMtx, mRootMtx);
    bindVectorInput(parameterKeys::Scale, mScale);
}

void OneShotXLinkSetTargetPos::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneshotCctFollowSurfaceSetLinearKeepType::bindParameters() {
    bindIntInput(parameterKeys::UsingVelocityType, mUsingVelocityType);
    bindIntInput(parameterKeys::LinearKeepType, mLinearKeepType);
    bindIntInput(parameterKeys::LinearAttnType, mLinearAttnType);
    bindFloatInput(parameterKeys::LinearAttnRatioStep, mLinearAttnRatioStep);
}

void OneshotDeleteTargetFromMemory::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
}

void OneshotSetEnableHandIKExternalTarget::bindParameters() {
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolInput(parameterKeys::IsOn, mIsOn);
}

void PathFindingRequestPathWithTargetSlotModule::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void CheckActorForwardObjectModule::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindObjectOutput(parameterKeys::HitRigidBody, mHitRigidBody);
}

void ExecuteGetMessageDataForReturnFromDamage::bindParameters() {
    bindVectorOutput(parameterKeys::SenderPos, mSenderPos);
    bindObjectOutput(parameterKeys::AttackerActorLink, mAttackerActorLink);
    bindBoolOutput(parameterKeys::IsFearTarget, mIsFearTarget);
}

void QieryAIScheduleIsIgnoreAnimDrivenTurn::bindParameters() {
    bindFloatSetting(parameterKeys::TurnEndThreshold, mTurnEndThreshold);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleGetLastArrivedPosition::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryAIScheduleGetPreTargetAnchor::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

}  // namespace game::ai
