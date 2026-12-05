#include "game/ai/gameAutoNodeParameters55.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorHolderDataIndex[] = "ActorHolderDataIndex";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char BaseProcID[] = "BaseProcID";
inline constexpr char BaseProcId[] = "BaseProcId";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char CanEscape[] = "CanEscape";
inline constexpr char Center[] = "Center";
inline constexpr char ChangeBancName[] = "ChangeBancName";
inline constexpr char CheckHomePosDist[] = "CheckHomePosDist";
inline constexpr char ConstraintActorLink[] = "ConstraintActorLink";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char DesiredGear[] = "DesiredGear";
inline constexpr char Enable[] = "Enable";
inline constexpr char FeintNum[] = "FeintNum";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char FrictionScale[] = "FrictionScale";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GameDataNameHash[] = "GameDataNameHash";
inline constexpr char HandIndex[] = "HandIndex";
inline constexpr char ID[] = "ID";
inline constexpr char IsBossGuay[] = "IsBossGuay";
inline constexpr char IsChangeConnect[] = "IsChangeConnect";
inline constexpr char IsClear[] = "IsClear";
inline constexpr char IsExcludeAttached[] = "IsExcludeAttached";
inline constexpr char IsFoatWhenNothingOn[] = "IsFoatWhenNothingOn";
inline constexpr char IsOpen[] = "IsOpen";
inline constexpr char IsProhibitLSeq[] = "IsProhibitLSeq";
inline constexpr char IsSametAffiliationOnly[] = "IsSametAffiliationOnly";
inline constexpr char IsSendToAIGroup[] = "IsSendToAIGroup";
inline constexpr char IsSleepActor[] = "IsSleepActor";
inline constexpr char Key[] = "Key";
inline constexpr char Key_register[] = "register";
inline constexpr char LookPos[] = "LookPos";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Matrix[] = "Matrix";
inline constexpr char MemoryData[] = "MemoryData";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char NutBagLarge[] = "NutBagLarge";
inline constexpr char NutBagMedium[] = "NutBagMedium";
inline constexpr char NutBagSmall[] = "NutBagSmall";
inline constexpr char OffsetRotation[] = "OffsetRotation";
inline constexpr char OffsetTranslation[] = "OffsetTranslation";
inline constexpr char OverwritePattern[] = "OverwritePattern";
inline constexpr char OverwritePosition[] = "OverwritePosition";
inline constexpr char OverwriteRotation[] = "OverwriteRotation";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char Reason[] = "Reason";
inline constexpr char ReferenceName[] = "ReferenceName";
inline constexpr char RemoveNum[] = "RemoveNum";
inline constexpr char ReserveInteractionType[] = "ReserveInteractionType";
inline constexpr char Return[] = "Return";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RideActorLink[] = "RideActorLink";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyEntitiy[] = "RigidBodyEntitiy";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SaddleIndex[] = "SaddleIndex";
inline constexpr char SenderPos[] = "SenderPos";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char SoilBaseProcId[] = "SoilBaseProcId";
inline constexpr char SoilState[] = "SoilState";
inline constexpr char SpreadDist[] = "SpreadDist";
inline constexpr char StateId[] = "StateId";
inline constexpr char StickBagLarge[] = "StickBagLarge";
inline constexpr char StickBagMedium[] = "StickBagMedium";
inline constexpr char StickBagSmall[] = "StickBagSmall";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimerLength[] = "TimerLength";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Translation[] = "Translation";
inline constexpr char Type[] = "Type";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void ExecuteSpoutLavaConstraintReferencedMovableBox::bindParameters() {
    bindBoolSetting(parameterKeys::IsFoatWhenNothingOn, mIsFoatWhenNothingOn);
    bindFloatSetting(parameterKeys::FloatHeight, mFloatHeight);
    bindStringInput(parameterKeys::ReferenceName, mReferenceName);
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindObjectOutput(parameterKeys::ConstraintActorLink, mConstraintActorLink);
    bindBoolOutput(parameterKeys::IsChangeConnect, mIsChangeConnect);
}

void OneShotActorHolderTryConnectActor::bindParameters() {
    bindBoolSetting(parameterKeys::IsSleepActor, mIsSleepActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
}

void OneShotAddGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void OneShotAddGameDataHashCalculatedBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindObjectInput(parameterKeys::GameDataNameHash, mGameDataNameHash);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void OneShotAutoPlacementMgrRemoveGuaySpawnAnchorPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsBossGuay, mIsBossGuay);
    bindObjectInput(parameterKeys::BaseProcID, mBaseProcID);
}

void OneShotBongoBongoMessageSend::bindParameters() {
    bindIntInput(parameterKeys::MessageId, mMessageId);
    bindIntInput(parameterKeys::StateId, mStateId);
    bindIntInput(parameterKeys::HandIndex, mHandIndex);
    bindObjectInput(parameterKeys::Matrix, mMatrix);
}

void OneShotDeadHandHandSendMessage::bindParameters() {
    bindStringInput(parameterKeys::MessageType, mMessageType);
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotEnemySkullKidSendMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindStringInput(parameterKeys::Type, mType);
}

void OneShotGameBalanceReleaseReserveInteraction::bindParameters() {
    bindObjectInput(parameterKeys::ID, mID);
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotGameBalanceRequestReserveInteraction::bindParameters() {
    bindObjectInput(parameterKeys::ID, mID);
    bindIntInput(parameterKeys::ReserveInteractionType, mReserveInteractionType);
    bindFloatInput(parameterKeys::TimerLength, mTimerLength);
}

void OneShotMemoryDataToTarget::bindParameters() {
    bindObjectInput(parameterKeys::MemoryData, mMemoryData);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void OneShotMiniGameDiggingHoleLearnDiggedPoint::bindParameters() {
    bindObjectInput(parameterKeys::BaseProcId, mBaseProcId);
    bindBoolInput(parameterKeys::IsClear, mIsClear);
}

void OneShotMiniGameDiggingHoleLearnResponsePoint::bindParameters() {
    bindObjectInput(parameterKeys::BaseProcId, mBaseProcId);
    bindBoolInput(parameterKeys::IsClear, mIsClear);
}

void OneShotMiniGameDiggingHoleSoilMessageSend::bindParameters() {
    bindIntInput(parameterKeys::SoilState, mSoilState);
    bindObjectInput(parameterKeys::SoilBaseProcId, mSoilBaseProcId);
}

void OneShotModelSetBoneLocalRTMatrix::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void OneShotPerceptionResetTracked::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
}

void OneShotPhysicsChangeRigidBodyLayerBitFlagSensor::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void OneShotPhysicsChangeShapeSphere::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::Center, mCenter);
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void OneShotPhysicsRigidBodyChangeEnableSubLayerMask::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::SubLayerEntity, mSubLayerEntity);
    bindObjectInput(parameterKeys::RigidBodyEntitiy, mRigidBodyEntitiy);
}

void OneShotPhysicsRigidBodySetLinearVelocityToMoveTo::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
}

void OneShotPhysicsSetFrictionScale::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindFloatInput(parameterKeys::FrictionScale, mFrictionScale);
}

void OneShotPhysicsSpecificRigidBodyChangeShape::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindStringInput(parameterKeys::ShapeName, mShapeName);
}

void OneShotPlayerOverwriteRequestModelMorphBuffer::bindParameters() {
    bindObjectInput(parameterKeys::OverwriteRotation, mOverwriteRotation);
    bindVectorInput(parameterKeys::OverwritePosition, mOverwritePosition);
    bindIntInput(parameterKeys::OverwritePattern, mOverwritePattern);
}

void OneShotPoeWarpTo::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindVectorInput(parameterKeys::LookPos, mLookPos);
}

void OneShotRegisterChangeBancPoint::bindParameters() {
    bindBoolInput(parameterKeys::Key_register, mKey_register);
    bindStringInput(parameterKeys::ChangeBancName, mChangeBancName);
}

void OneShotRemovePouchContentInEquip::bindParameters() {
    bindStringInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::RemoveNum, mRemoveNum);
    bindBoolInput(parameterKeys::IsExcludeAttached, mIsExcludeAttached);
}

void OneShotRequestSaveLoadIcon::bindParameters() {
    bindBoolInput(parameterKeys::IsOpen, mIsOpen);
    bindIntInput(parameterKeys::Reason, mReason);
}

void OneShotReturnSplitPoeMessageSend::bindParameters() {
    bindBoolSetting(parameterKeys::Return, mReturn);
    bindBoolSetting(parameterKeys::CanEscape, mCanEscape);
}

void OneShotRidableSetSaddleOffsetRotation::bindParameters() {
    bindIntInput(parameterKeys::SaddleIndex, mSaddleIndex);
    bindVectorInput(parameterKeys::OffsetRotation, mOffsetRotation);
}

void OneShotRidableSetSaddleOffsetTranslation::bindParameters() {
    bindIntInput(parameterKeys::SaddleIndex, mSaddleIndex);
    bindVectorInput(parameterKeys::OffsetTranslation, mOffsetTranslation);
}

void OneShotRiderOrderToMoveToPosPrecisely::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::DesiredGear, mDesiredGear);
}

void OneShotRiderRide::bindParameters() {
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindObjectInput(parameterKeys::RideActorLink, mRideActorLink);
    bindIntInput(parameterKeys::RidingMode, mRidingMode);
    bindStringInput(parameterKeys::BoneName, mBoneName);
}

void OneShotRiderSetSeatingOffset::bindParameters() {
    bindVectorInput(parameterKeys::Translation, mTranslation);
    bindObjectInput(parameterKeys::Rotation, mRotation);
}

void OneShotScrubForestStageElderHoldItemDekuNutBag::bindParameters() {
    bindStringInput(parameterKeys::NutBagSmall, mNutBagSmall);
    bindStringInput(parameterKeys::NutBagMedium, mNutBagMedium);
    bindStringInput(parameterKeys::NutBagLarge, mNutBagLarge);
}

void OneShotScrubForestStageElderHoldItemDekuStickBag::bindParameters() {
    bindStringInput(parameterKeys::StickBagSmall, mStickBagSmall);
    bindStringInput(parameterKeys::StickBagMedium, mStickBagMedium);
    bindStringInput(parameterKeys::StickBagLarge, mStickBagLarge);
}

void OneShotSelectTwinrovaFeintPattern::bindParameters() {
    bindIntInput(parameterKeys::FeintNum, mFeintNum);
    bindBoolInput(parameterKeys::IsProhibitLSeq, mIsProhibitLSeq);
}

void OneShotSendBroadcastEnemyCoopRequestMessageBase::bindParameters() {
    bindBoolSetting(parameterKeys::IsSametAffiliationOnly, mIsSametAffiliationOnly);
    bindBoolSetting(parameterKeys::IsSendToAIGroup, mIsSendToAIGroup);
    bindFloatSetting(parameterKeys::CheckHomePosDist, mCheckHomePosDist);
    bindFloatSetting(parameterKeys::SpreadDist, mSpreadDist);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindVectorInput(parameterKeys::SenderPos, mSenderPos);
}

void OneShotSendEnemyCoopWriteBlackboardBoolMessage::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSendEnemyCoopWriteBlackboardVec3fMessage::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotSendFloormasterActorHolderDataIndexMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindIntInput(parameterKeys::ActorHolderDataIndex, mActorHolderDataIndex);
}

}  // namespace game::ai
