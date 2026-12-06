#include "game/ai/gameAutoNodeParameters63.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char Bool[] = "Bool";
inline constexpr char CallerActor[] = "CallerActor";
inline constexpr char F32[] = "F32";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsWrite[] = "IsWrite";
inline constexpr char KeepTime[] = "KeepTime";
inline constexpr char Key[] = "Key";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat33f[] = "Mat33f";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char PlayerCameraControllerInput[] = "PlayerCameraControllerInput";
inline constexpr char Position[] = "Position";
inline constexpr char Quatf[] = "Quatf";
inline constexpr char Rad[] = "Rad";
inline constexpr char Rand[] = "Rand";
inline constexpr char RotAmountDeg[] = "RotAmountDeg";
inline constexpr char S32[] = "S32";
inline constexpr char String[] = "String";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char U32[] = "U32";
inline constexpr char Vector[] = "Vector";
inline constexpr char Vector3f[] = "Vector3f";
inline constexpr char __GUIDHash[] = "__GUIDHash";
}  // namespace parameterKeys

void QueryPhysicsOutputLayerEntity::bindParameters() {
    bindIntSetting(parameterKeys::LayerEntity, mLayerEntity);
    bindIntOutput(parameterKeys::LayerEntity, mLayerEntity_1);
}

void QueryMathRotateVector3fAxisY::bindParameters() {
    bindVectorInput(parameterKeys::Vector3f, mVector3f);
    bindFloatInput(parameterKeys::Rad, mRad);
    bindVectorOutput(parameterKeys::Vector3f, mVector3f_2);
}

void QueryBlackboardOverwriteParamAddF32_80abdbb0::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindFloatInput(parameterKeys::F32, mF32);
}

void QueryMathRotateYMat33f::bindParameters() {
    bindObjectInput(parameterKeys::Mat33f, mMat33f);
    bindFloatInput(parameterKeys::RotAmountDeg, mRotAmountDeg);
    bindObjectOutput(parameterKeys::Mat33f, mMat33f_2);
}

void QueryBlackboardOverwriteParamAddVec3f::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void ExecutePhysicsRigidBodyChangePositionAndRotation::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
}

void OneShotDropSetOverWriteParam::bindParameters() {
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
}

void QueryBlackboardOverwriteParamAddS32_80b7eee0::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindIntInput(parameterKeys::S32, mS32);
}

void ExecutePhysicsRigidBodySetRotation::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void ExecutePhysicsCctSetAngularVelocityToMoveTo::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void QueryMtx34fsetMultTranslationLocal::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F_2);
}

void OperateGameDataAllocAutogenGameData_80bd8000::bindParameters() {
    bindIntSetting(parameterKeys::__GUIDHash, m__GUIDHash);
    bindBoolInput(parameterKeys::IsWrite, mIsWrite);
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::Bool, mBool_3);
}

void QueryMathRotateQuatfAndVector3f::bindParameters() {
    bindObjectInput(parameterKeys::Quatf, mQuatf);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_2);
}

void QueryBlackboardOverwriteParamAddU32::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindObjectInput(parameterKeys::U32, mU32);
}

void QueryInputBoolKeep::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::KeepTime, mKeepTime);
    bindIntInput(parameterKeys::Rand, mRand);
    bindBoolOutput(parameterKeys::Bool, mBool_3);
}

void QueryMathClampOverMin::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatOutput(parameterKeys::F32, mF32_2);
}

void OneShotGenericAddSpeaker::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void OneShotScrubBusinessSendMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void QueryMathClampUnderMax::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::F32, mF32_2);
}

void ExecuteSendMessageInvalidateRestartPos::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void SeqQueryBlackboardOverwriteParamAddString::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindStringInput(parameterKeys::String, mString);
}

void QueryMathRotatePitchMat33f::bindParameters() {
    bindObjectInput(parameterKeys::Mat33f, mMat33f);
    bindFloatInput(parameterKeys::RotAmountDeg, mRotAmountDeg);
    bindObjectOutput(parameterKeys::Mat33f, mMat33f_2);
}

void AutoParamNode_80d19220::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
}

void SeqQueryPlayerSearchSafetyPlace::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolInput(parameterKeys::IsRiding, mIsRiding);
    bindVectorOutput(parameterKeys::Position, mPosition_2);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void QueryMathRoundAngle::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatOutput(parameterKeys::F32, mF32_1);
}

void ExecutePhysicsCctDungeonBossGohmaSetAngularVelocityToMoveTo::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void ExecutePlayerCameraPreUpdate::bindParameters() {
    bindObjectInput(parameterKeys::PlayerCameraControllerInput, mPlayerCameraControllerInput);
}

void OneShotCctChangeRotation::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
}

void OneShotEnemyRequestRestraintSuperArmorEndToPlayer::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotMessageSendRequestCuttableSignboardRepair::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotMessageSendRequestSongOfTimeBlockAdvanceNotice::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotMessageSendRequestSongOfTimeBlockSwitch::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
}

void OneShotOwnedHorseCallOwnedHorse::bindParameters() {
    bindObjectInput(parameterKeys::CallerActor, mCallerActor);
}

void OneShotOwnedHorseNotifyEponaSongListeners::bindParameters() {
    bindObjectInput(parameterKeys::CallerActor, mCallerActor);
}

void OneShotStartToPrepareForCallOwnedHorse::bindParameters() {
    bindObjectInput(parameterKeys::CallerActor, mCallerActor);
}

void SeqOneShotInitializeDebugSignBoard::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void SeqOneShotInitializeEnvAnimalMgr::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void SeqOneShotInitializeFoliageScene::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void SeqOneShotInitializeWorldMgr::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void SeqOneShotLoadAutoPlacementMgrParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

}  // namespace game::ai
