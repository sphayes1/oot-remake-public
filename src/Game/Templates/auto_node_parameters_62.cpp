#include "game/ai/gameAutoNodeParameters62.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char Axis[] = "Axis";
inline constexpr char BancParam[] = "BancParam";
inline constexpr char Bool[] = "Bool";
inline constexpr char DelayBoolValue[] = "DelayBoolValue";
inline constexpr char Descending[] = "Descending";
inline constexpr char F32[] = "F32";
inline constexpr char Frame[] = "Frame";
inline constexpr char GameBancParamName[] = "GameBancParamName";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char Invert[] = "Invert";
inline constexpr char Key[] = "Key";
inline constexpr char Magnitude[] = "Magnitude";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat33f[] = "Mat33f";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char OffsetPos[] = "OffsetPos";
inline constexpr char OffsetType[] = "OffsetType";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionEmitAffinity[] = "PerceptionEmitAffinity";
inline constexpr char Rad[] = "Rad";
inline constexpr char RadAngle[] = "RadAngle";
inline constexpr char Result[] = "Result";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RotAmountRad[] = "RotAmountRad";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char SortMethod[] = "SortMethod";
inline constexpr char String[] = "String";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Vector[] = "Vector";
inline constexpr char Vector3f[] = "Vector3f";
}  // namespace parameterKeys

void QueryInvertBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::Bool, mBool_1);
}

void QueryGetBoolSimple::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::Bool, mBool_1);
}

void QueryMathInvertVecotr3f::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_1);
}

void QueryMathAxisRotation::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorInput(parameterKeys::Axis, mAxis);
    bindFloatInput(parameterKeys::RadAngle, mRadAngle);
    bindVectorOutput(parameterKeys::Vector, mVector_3);
}

void QueryOffsetTypeTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindIntInput(parameterKeys::OffsetType, mOffsetType);
    bindVectorInput(parameterKeys::OffsetPos, mOffsetPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos_3);
}

void QueryMathrad2deg::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatOutput(parameterKeys::F32, mF32_1);
}

void QueryMathNormalizeVector::bindParameters() {
    bindVectorInput(parameterKeys::Vector3f, mVector3f);
    bindVectorOutput(parameterKeys::Vector3f, mVector3f_1);
    bindFloatOutput(parameterKeys::Magnitude, mMagnitude);
}

void QueryMathfClamp2::bindParameters() {
    bindFloatSetting(parameterKeys::Min, mMin);
    bindFloatSetting(parameterKeys::Max, mMax);
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatOutput(parameterKeys::F32, mF32_3);
}

void OneShotAIScheduleSetLookIKTargetForResponse::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
}

void QueryMathRotateMat33FAndVector3f::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_2);
}

void QueryPerceptionFilterAffinity::bindParameters() {
    bindBoolSetting(parameterKeys::Invert, mInvert);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindObjectOutput(parameterKeys::PerceiveDataList, mPerceiveDataList_2);
    bindIntInput(parameterKeys::PerceptionEmitAffinity, mPerceptionEmitAffinity);
}

void OneShotPhysicsRigidBodyRequestAddToWorldByInput::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void OneShotPhysicsRigidBodyRequestRemoveFromWorldByInput::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
}

void QueryPerceptionSortPerceiveDataList::bindParameters() {
    bindIntSetting(parameterKeys::SortMethod, mSortMethod);
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindObjectOutput(parameterKeys::PerceiveDataList, mPerceiveDataList_3);
}

void OneShotSetOwnAsInstrumentPlayer::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

void QueryGetVec3fSimple::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_1);
}

void QueryMathMakeXZVector3f::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_1);
}

void QueryMathMulF32AndVector3f::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_2);
}

void QueryMathRotateAxisMat33f::bindParameters() {
    bindObjectInput(parameterKeys::Mat33f, mMat33f);
    bindVectorInput(parameterKeys::RotateAxis, mRotateAxis);
    bindFloatInput(parameterKeys::RotAmountRad, mRotAmountRad);
    bindObjectOutput(parameterKeys::Mat33f, mMat33f_3);
}

void QueryGetAIElementResult::bindParameters() {
    bindIntSetting(parameterKeys::Result, mResult);
    bindIntOutput(parameterKeys::Result, mResult_1);
}

void QueryMathRotateAroundAxisY::bindParameters() {
    bindVectorInput(parameterKeys::Vector3f, mVector3f);
    bindFloatInput(parameterKeys::Rad, mRad);
    bindVectorOutput(parameterKeys::Vector3f, mVector3f_2);
}

void QueryInvertF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatOutput(parameterKeys::F32, mF32_1);
}

void SeqOneShotLoadBancParam::bindParameters() {
    bindStringInput(parameterKeys::BancParam, mBancParam);
    bindStringOutput(parameterKeys::BancParam, mBancParam_1);
}

void QueryPathToName::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
    bindStringOutput(parameterKeys::String, mString_1);
}

void QueryGetGameDataPathToName::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
    bindStringOutput(parameterKeys::String, mString_1);
}

void QueryGameBancParamMQName::bindParameters() {
    bindStringInput(parameterKeys::GameBancParamName, mGameBancParamName);
    bindStringOutput(parameterKeys::GameBancParamName, mGameBancParamName_1);
}

void QueryInvertVector3fWithBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::Vector, mVector_2);
}

void QueryBlackboardOverwriteParamAddBool::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::OverwriteParam, mOverwriteParam_2);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotXLinkFade::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
}

void HoldGeneralDelayBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindFloatInput(parameterKeys::Frame, mFrame);
    bindIntInput(parameterKeys::DelayBoolValue, mDelayBoolValue);
    bindBoolOutput(parameterKeys::Bool, mBool_3);
}

void OperateInvertBool_80a46970::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::Bool, mBool_1);
}

void SeqQueryInvertBool::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindBoolOutput(parameterKeys::Bool, mBool_1);
}

void QueryMathInverseMat34f::bindParameters() {
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F_1);
}

void OneShotPhysicsSetSystemGroupIDEntityByActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
}

}  // namespace game::ai
