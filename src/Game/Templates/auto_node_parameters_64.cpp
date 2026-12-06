#include "game/ai/gameAutoNodeParameters64.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char BaseDir[] = "BaseDir";
inline constexpr char Bool[] = "Bool";
inline constexpr char BufferSize[] = "BufferSize";
inline constexpr char CenterToTargetPosDist[] = "CenterToTargetPosDist";
inline constexpr char CurrentIndex[] = "CurrentIndex";
inline constexpr char DirIndex[] = "DirIndex";
inline constexpr char F32[] = "F32";
inline constexpr char Invert[] = "Invert";
inline constexpr char IsCondition[] = "IsCondition";
inline constexpr char IsEscapeNoEscapePicture[] = "IsEscapeNoEscapePicture";
inline constexpr char Key[] = "Key";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char Offset[] = "Offset";
inline constexpr char OverwriteMatrix[] = "OverwriteMatrix";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char ParentActorLink[] = "ParentActorLink";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char Pos[] = "Pos";
inline constexpr char PreIndex[] = "PreIndex";
inline constexpr char ResBinder[] = "ResBinder";
inline constexpr char RigLightTurnOffStart[] = "RigLightTurnOffStart";
inline constexpr char RigLightTurnOffTime[] = "RigLightTurnOffTime";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char RoomCenterPos[] = "RoomCenterPos";
inline constexpr char Seconds[] = "Seconds";
inline constexpr char SelectedIndex[] = "SelectedIndex";
inline constexpr char TargetActionEscapeDistance[] = "TargetActionEscapeDistance";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TranceiverID[] = "TranceiverID";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char _IsLateralOnly[] = " IsLateralOnly";
inline constexpr char isActive[] = "isActive";
inline constexpr char isActiveAttention[] = "isActiveAttention";
inline constexpr char isEnd[] = "isEnd";
inline constexpr char isNeedAnim[] = "isNeedAnim";
}  // namespace parameterKeys

void OneShotLodSetParent::bindParameters() {
    bindObjectInput(parameterKeys::ParentActorLink, mParentActorLink);
}

void AutoParamNode_80ef56c0::bindParameters() {
    bindBoolSetting(parameterKeys::Invert, mInvert);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindObjectOutput(parameterKeys::PerceiveDataList, mPerceiveDataList_2);
}

void OneShotPhysicsSetSystemGroupIDAllByActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void ExecuteActorSetLODDisableCounterFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void ExecuteDeadHandHoldActorManagerAI::bindParameters() {
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
}

void ExecuteDodongoCommonBombEatCheck::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
}

void ExecuteFlockGuayManagerAI::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
}

void ExecuteGhostPicture::bindParameters() {
    bindBoolSetting(parameterKeys::IsEscapeNoEscapePicture, mIsEscapeNoEscapePicture);
    bindFloatSetting(parameterKeys::TargetActionEscapeDistance, mTargetActionEscapeDistance);
    bindFloatSetting(parameterKeys::RigLightTurnOffTime, mRigLightTurnOffTime);
    bindBoolOutput(parameterKeys::RigLightTurnOffStart, mRigLightTurnOffStart);
    bindFloatOutput(parameterKeys::RigLightTurnOffTime, mRigLightTurnOffTime_4);
}

void ExecuteKeepStandingPosture::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void ExecuteMathCalcUpdateAveragef32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindIntInput(parameterKeys::BufferSize, mBufferSize);
    bindFloatOutput(parameterKeys::F32, mF32_2);
}

void ExecutePhysicsCctSetVelocityToMoveTo::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
}

void ExecuteSendFloormasterDivideInEnlargement::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void ExecuteSendRequestActorLinkMessage::bindParameters() {
    bindObjectInput(parameterKeys::TranceiverID, mTranceiverID);
}

void ExecuteSongOfTimeBlockControl::bindParameters() {
    bindBoolInput(parameterKeys::isActive, misActive);
    bindBoolOutput(parameterKeys::isActive, misActive_1);
    bindBoolOutput(parameterKeys::isNeedAnim, misNeedAnim);
}

void ExecuteSongOfTimeSymbolControl::bindParameters() {
    bindBoolInput(parameterKeys::isActive, misActive);
    bindBoolInput(parameterKeys::isEnd, misEnd);
    bindBoolInput(parameterKeys::isActiveAttention, misActiveAttention);
    bindBoolOutput(parameterKeys::isActive, misActive_3);
}

void ExecuteWorldMgrThunderMgrOverwriteLightningRot::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void OneShotActorSetLODDisableCounter::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void OneShotDestructionOverwriteTransform::bindParameters() {
    bindObjectInput(parameterKeys::OverwriteMatrix, mOverwriteMatrix);
}

void OneShotGameModelControllerSetParent::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
}

void OneShotPerceptionReceiverRegistIgnorePerceptionID::bindParameters() {
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
}

void OneShotPhysicsRigidBodyChangePositionAndRotation::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
}

void OneShotRequestRotateActor::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void OneShotSendFloormasterJustBeforeEnlargementMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotSendFloormasterLittlePermitEnlargement::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotStepSwitchSendMovableBoxToForceDynamicMessage::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
}

void QueryGanonIsDoBrokenRubbleBreakAttack::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos_2);
}

void QueryInvertBoolConditional::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolInput(parameterKeys::IsCondition, mIsCondition);
    bindBoolOutput(parameterKeys::Bool, mBool_2);
}

void QueryMathCalcUpdateAveragef32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindIntInput(parameterKeys::BufferSize, mBufferSize);
    bindFloatOutput(parameterKeys::F32, mF32_2);
}

void QueryMathRepeatF32::bindParameters() {
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatInput(parameterKeys::Value, mValue);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::Value, mValue_3);
}

void QueryMathRepeatS32::bindParameters() {
    bindIntInput(parameterKeys::Min, mMin);
    bindIntInput(parameterKeys::Value, mValue);
    bindIntInput(parameterKeys::Max, mMax);
    bindIntOutput(parameterKeys::Value, mValue_3);
}

void QueryMathRotateMat34fAndVecor3f::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_2);
}

void QueryNaviGetOffsetAroundPlayer::bindParameters() {
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindVectorOutput(parameterKeys::Offset, mOffset_1);
}

void QueryPhysicsOutputLayerSensor::bindParameters() {
    bindIntSetting(parameterKeys::LayerSensor, mLayerSensor);
    bindIntOutput(parameterKeys::LayerSensor, mLayerSensor_1);
}

void QueryTwinrovaSelectMoveTargetPos::bindParameters() {
    bindBoolSetting(parameterKeys::_IsLateralOnly, m_IsLateralOnly);
    bindIntInput(parameterKeys::CurrentIndex, mCurrentIndex);
    bindIntInput(parameterKeys::PreIndex, mPreIndex);
    bindVectorInput(parameterKeys::RoomCenterPos, mRoomCenterPos);
    bindVectorInput(parameterKeys::BaseDir, mBaseDir);
    bindFloatInput(parameterKeys::CenterToTargetPosDist, mCenterToTargetPosDist);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindIntOutput(parameterKeys::SelectedIndex, mSelectedIndex);
    bindIntOutput(parameterKeys::DirIndex, mDirIndex);
    bindIntOutput(parameterKeys::PreIndex, mPreIndex_9);
}

void SeqOneShotUnloadFile::bindParameters() {
    bindObjectInput(parameterKeys::ResBinder, mResBinder);
}

void SeqQueryBlackboardOverwriteParamAddBase::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
}

void AutoParamNode_83bd88d0::bindParameters() {
    bindBoolInput(parameterKeys::Value, mValue);
    bindFloatInput(parameterKeys::Seconds, mSeconds);
    bindBoolOutput(parameterKeys::Value, mValue_2);
}

}  // namespace game::ai
