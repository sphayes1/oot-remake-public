#include "game/ai/gameAutoNodeParameters54.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorLinkBase[] = "ActorLinkBase";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AnchorPosOnRail[] = "AnchorPosOnRail";
inline constexpr char AnchorRot[] = "AnchorRot";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char ApproachModeWhenClosingDoor[] = "ApproachModeWhenClosingDoor";
inline constexpr char ArgPointer[] = "ArgPointer";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char ChangeTarget[] = "ChangeTarget";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char Curvef[] = "Curvef";
inline constexpr char Data[] = "Data";
inline constexpr char DispError[] = "DispError";
inline constexpr char ELinkCall[] = "ELinkCall";
inline constexpr char EmitterActorLink[] = "EmitterActorLink";
inline constexpr char F32[] = "F32";
inline constexpr char FrontDir[] = "FrontDir";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GenerateAreaSize[] = "GenerateAreaSize";
inline constexpr char HandleSLink1[] = "HandleSLink1";
inline constexpr char HandleSLink2[] = "HandleSLink2";
inline constexpr char HandleSLink3[] = "HandleSLink3";
inline constexpr char HandleSLink4[] = "HandleSLink4";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char HandleSet1[] = "HandleSet1";
inline constexpr char HandleSet2[] = "HandleSet2";
inline constexpr char HandleSet3[] = "HandleSet3";
inline constexpr char HorizontalRestrictionDist[] = "HorizontalRestrictionDist";
inline constexpr char InActiveLightIntensity[] = "InActiveLightIntensity";
inline constexpr char InsideRange[] = "InsideRange";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterestReceiveParam[] = "InterestReceiveParam";
inline constexpr char InterestType[] = "InterestType";
inline constexpr char IsActive[] = "IsActive";
inline constexpr char IsApplyAngularVelocity[] = "IsApplyAngularVelocity";
inline constexpr char IsApplyLinearVelocity[] = "IsApplyLinearVelocity";
inline constexpr char IsCheckPlayerPosition[] = "IsCheckPlayerPosition";
inline constexpr char IsContract[] = "IsContract";
inline constexpr char IsDeleteWhenLeave[] = "IsDeleteWhenLeave";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEquipHeavyBoots[] = "IsEquipHeavyBoots";
inline constexpr char IsEquipHoverBoots[] = "IsEquipHoverBoots";
inline constexpr char IsExcludeData[] = "IsExcludeData";
inline constexpr char IsLeaveReset[] = "IsLeaveReset";
inline constexpr char IsMaskTarget[] = "IsMaskTarget";
inline constexpr char IsNotUseStartChaseRange[] = "IsNotUseStartChaseRange";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPushButton[] = "IsPushButton";
inline constexpr char IsStart[] = "IsStart";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidData[] = "IsValidData";
inline constexpr char IsValidLink[] = "IsValidLink";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LookAtPos[] = "LookAtPos";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MoveFireWallSpeed[] = "MoveFireWallSpeed";
inline constexpr char NavMeshObjectIndex[] = "NavMeshObjectIndex";
inline constexpr char NearstPointIndexFromAnchor[] = "NearstPointIndexFromAnchor";
inline constexpr char OffBlinkCycle[] = "OffBlinkCycle";
inline constexpr char OnBlinkCycle[] = "OnBlinkCycle";
inline constexpr char OutsideRange[] = "OutsideRange";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PercentComplete[] = "PercentComplete";
inline constexpr char PlayerDistance[] = "PlayerDistance";
inline constexpr char PlayerPositionCheckMode[] = "PlayerPositionCheckMode";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Position_A[] = "Position_A";
inline constexpr char Position_B[] = "Position_B";
inline constexpr char PredationDamage[] = "PredationDamage";
inline constexpr char RailRate[] = "RailRate";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char RiseFrame[] = "RiseFrame";
inline constexpr char RiseSeHandle[] = "RiseSeHandle";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char Rotation_A[] = "Rotation_A";
inline constexpr char Rotation_B[] = "Rotation_B";
inline constexpr char SLinkCall[] = "SLinkCall";
inline constexpr char Scale[] = "Scale";
inline constexpr char SpaceBetween[] = "SpaceBetween";
inline constexpr char SpawnTimer[] = "SpawnTimer";
inline constexpr char SpeedApproachDoor[] = "SpeedApproachDoor";
inline constexpr char StrongInterestType[] = "StrongInterestType";
inline constexpr char SwitchHitType[] = "SwitchHitType";
inline constexpr char SystemPerceptionData[] = "SystemPerceptionData";
inline constexpr char TargetLastPosition[] = "TargetLastPosition";
inline constexpr char TargetPerceptionID[] = "TargetPerceptionID";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetType[] = "TargetType";
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Translation[] = "Translation";
inline constexpr char Vector[] = "Vector";
inline constexpr char VerticalRestrictionDist[] = "VerticalRestrictionDist";
inline constexpr char WorldParamName[] = "WorldParamName";
inline constexpr char isManualConstraint[] = "isManualConstraint";
inline constexpr char scale[] = "scale";
}  // namespace parameterKeys

void QueryTBoxIsSensorCheckEnemy::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::IsContract, mIsContract);
}

void ExecuteActorForceSetMtx_ForPostCalc::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void OneShotEnemyRequestPredationEatDamageToPlayer::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindIntInput(parameterKeys::PredationDamage, mPredationDamage);
}

void SeqOneShotInitializeVolumeStats::bindParameters() {
    bindStringInput(parameterKeys::WorldParamName, mWorldParamName);
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void QueryGetPositionAndRotationConstraint::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindBoolInput(parameterKeys::isManualConstraint, misManualConstraint);
    bindVectorOutput(parameterKeys::Position_A, mPosition_A);
    bindObjectOutput(parameterKeys::Rotation_A, mRotation_A);
    bindVectorOutput(parameterKeys::Position_B, mPosition_B);
    bindObjectOutput(parameterKeys::Rotation_B, mRotation_B);
}

void QueryStepSwitchCanPlayerOnState::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckPlayerPosition, mIsCheckPlayerPosition);
    bindIntSetting(parameterKeys::PlayerPositionCheckMode, mPlayerPositionCheckMode);
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolInput(parameterKeys::IsPushButton, mIsPushButton);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteSetPositionAndRotationConstraint::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindVectorInput(parameterKeys::Position_A, mPosition_A);
    bindObjectInput(parameterKeys::Rotation_A, mRotation_A);
    bindVectorInput(parameterKeys::Position_B, mPosition_B);
    bindObjectInput(parameterKeys::Rotation_B, mRotation_B);
    bindBoolInput(parameterKeys::isManualConstraint, misManualConstraint);
}

void QueryActorGetIsRespawn::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::IsValidLink, mIsValidLink);
}

void SeqQueryGetGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void ExecuteAIScheduleCheckStartChaseRange::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    mIsNotUseStartChaseRange = findChildIndex(parameterKeys::IsNotUseStartChaseRange);
    mInsideRange = findChildIndex(parameterKeys::InsideRange);
    mOutsideRange = findChildIndex(parameterKeys::OutsideRange);
}

void QueryXLinkIsValid::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
    bindBoolInput(parameterKeys::ELinkCall, mELinkCall);
    bindBoolInput(parameterKeys::SLinkCall, mSLinkCall);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcKokiri006GetTrainingDestinationAnchor::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryRidableGetSaddleWorldMtx::bindParameters() {
    bindVectorOutput(parameterKeys::Translation, mTranslation);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryCurveGetMaxX::bindParameters() {
    bindObjectInput(parameterKeys::Curvef, mCurvef);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void ExeccuteSensorHitMessagePlayer::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindIntInput(parameterKeys::MessageType, mMessageType);
}

void ExecuteActorForceSetMtx::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void AutoParamNode_80eb6940::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsEquipHeavyBoots, mIsEquipHeavyBoots);
    bindBoolOutput(parameterKeys::IsEquipHoverBoots, mIsEquipHoverBoots);
}

void QueryPerceptionGetInterestForFeverMask::bindParameters() {
    bindObjectInput(parameterKeys::SystemPerceptionData, mSystemPerceptionData);
    bindBoolOutput(parameterKeys::IsValidData, mIsValidData);
    bindIntOutput(parameterKeys::StrongInterestType, mStrongInterestType);
    bindFloatOutput(parameterKeys::PlayerDistance, mPlayerDistance);
    bindBoolOutput(parameterKeys::IsExcludeData, mIsExcludeData);
}

void ExecuteSwitchHitRigLightControl::bindParameters() {
    bindIntSetting(parameterKeys::SwitchHitType, mSwitchHitType);
    bindBoolInput(parameterKeys::IsOn, mIsOn);
    bindBoolInput(parameterKeys::IsActive, mIsActive);
    bindObjectInput(parameterKeys::OffBlinkCycle, mOffBlinkCycle);
    bindObjectInput(parameterKeys::OnBlinkCycle, mOnBlinkCycle);
    bindFloatInput(parameterKeys::InActiveLightIntensity, mInActiveLightIntensity);
}

void QueryApcGetLookAtPosFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::LookAtPos, mLookAtPos);
}

void QueryPerceptionCheckTerrorEmitType::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntInput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetInterestEmitTypeFromInterestReceiveParam::bindParameters() {
    bindObjectInput(parameterKeys::InterestReceiveParam, mInterestReceiveParam);
    bindIntOutput(parameterKeys::InterestType, mInterestType);
}

void OneShotRunningManRunEffectSoundMessageSend::bindParameters() {
    bindObjectInput(parameterKeys::EmitterActorLink, mEmitterActorLink);
    bindBoolInput(parameterKeys::IsStart, mIsStart);
}

void QueryGetGameDataBase::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void ExecuteBSASetTargetPosToActionVerbArg::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteControlGerudoStoneStatueRiseSE::bindParameters() {
    bindObjectInput(parameterKeys::RiseSeHandle, mRiseSeHandle);
    bindFloatInput(parameterKeys::RiseFrame, mRiseFrame);
}

void ExecuteControlGetTokenSLink::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindFloatInput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatInput(parameterKeys::SpeedApproachDoor, mSpeedApproachDoor);
    bindBoolInput(parameterKeys::ApproachModeWhenClosingDoor, mApproachModeWhenClosingDoor);
}

void ExecuteControlPhantomGanonRunSE::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet1, mHandleSet1);
    bindObjectInput(parameterKeys::HandleSet2, mHandleSet2);
    bindObjectInput(parameterKeys::HandleSet3, mHandleSet3);
    bindFloatInput(parameterKeys::RailRate, mRailRate);
}

void ExecuteDebugDrawBreakArea::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindFloatInput(parameterKeys::HorizontalRestrictionDist, mHorizontalRestrictionDist);
    bindFloatInput(parameterKeys::VerticalRestrictionDist, mVerticalRestrictionDist);
    bindVectorInput(parameterKeys::FrontDir, mFrontDir);
}

void ExecuteEqsCalc::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindObjectInput(parameterKeys::Rot, mRot);
    bindFloatInput(parameterKeys::SpaceBetween, mSpaceBetween);
    bindFloatInput(parameterKeys::GenerateAreaSize, mGenerateAreaSize);
    bindInputList(parameterKeys::Data, mData);
}

void ExecuteGenericRequestCreateActor::bindParameters() {
    bindBoolSetting(parameterKeys::IsDeleteWhenLeave, mIsDeleteWhenLeave);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorInput(parameterKeys::Pos, mPos);
    bindObjectInput(parameterKeys::Rot, mRot);
}

void ExecuteMoveFireWallSpawnActorControl::bindParameters() {
    bindFloatInput(parameterKeys::SpawnTimer, mSpawnTimer);
    bindFloatInput(parameterKeys::MoveFireWallSpeed, mMoveFireWallSpeed);
    bindVectorInput(parameterKeys::AnchorPosOnRail, mAnchorPosOnRail);
    bindIntInput(parameterKeys::NearstPointIndexFromAnchor, mNearstPointIndexFromAnchor);
    bindObjectInput(parameterKeys::AnchorRot, mAnchorRot);
}

void ExecuteNpcSecurityGuardTurnAroundRegularly::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    mChangeTarget = findChildIndex(parameterKeys::ChangeTarget);
}

void ExecutePathfindingAddNonAvoidTarget::bindParameters() {
    bindIntSetting(parameterKeys::TargetType, mTargetType);
    bindObjectInput(parameterKeys::ActorLinkBase, mActorLinkBase);
    bindIntInput(parameterKeys::NavMeshObjectIndex, mNavMeshObjectIndex);
}

void ExecutePhysicsRigidBodySetVelocityInLocalSpace::bindParameters() {
    bindBoolSetting(parameterKeys::IsApplyLinearVelocity, mIsApplyLinearVelocity);
    bindBoolSetting(parameterKeys::IsApplyAngularVelocity, mIsApplyAngularVelocity);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void ExecutePhysicsShapeCylinderSetHeightScale::bindParameters() {
    bindBoolSetting(parameterKeys::IsLeaveReset, mIsLeaveReset);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindFloatInput(parameterKeys::scale, mscale);
}

void ExecutePhysicsShapePolytopeChangeScale::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::Scale, mScale);
}

void ExecutePushPerceiveDataListToMemory::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
}

void ExecuteResponseAwnShareMessage::bindParameters() {
    bindObjectInput(parameterKeys::TargetPerceptionID, mTargetPerceptionID);
    bindVectorInput(parameterKeys::TargetLastPosition, mTargetLastPosition);
    bindBoolInput(parameterKeys::IsMaskTarget, mIsMaskTarget);
}

void ExecuteSetFilterThunderSLink::bindParameters() {
    bindObjectInput(parameterKeys::HandleSLink1, mHandleSLink1);
    bindObjectInput(parameterKeys::HandleSLink2, mHandleSLink2);
    bindObjectInput(parameterKeys::HandleSLink3, mHandleSLink3);
    bindObjectInput(parameterKeys::HandleSLink4, mHandleSLink4);
}

}  // namespace game::ai
