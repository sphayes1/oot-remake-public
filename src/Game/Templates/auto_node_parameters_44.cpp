#include "game/ai/gameAutoNodeParameters44.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char BancName[] = "BancName";
inline constexpr char Bool[] = "Bool";
inline constexpr char EnumValue[] = "EnumValue";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char InputButton[] = "InputButton";
inline constexpr char IsAutoShow[] = "IsAutoShow";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsJoyVertical[] = "IsJoyVertical";
inline constexpr char IsStopOnSleep[] = "IsStopOnSleep";
inline constexpr char IsSupportDual[] = "IsSupportDual";
inline constexpr char IsSupportFullKey[] = "IsSupportFullKey";
inline constexpr char IsSupportHandheld[] = "IsSupportHandheld";
inline constexpr char IsSupportLeft[] = "IsSupportLeft";
inline constexpr char IsSupportRight[] = "IsSupportRight";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char MessagePath[] = "MessagePath";
inline constexpr char Name[] = "Name";
inline constexpr char Output[] = "Output";
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char TextBoxID[] = "TextBoxID";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char Value[] = "Value";
inline constexpr char mAspect[] = "mAspect";
inline constexpr char mFar[] = "mFar";
inline constexpr char mFovyDegree[] = "mFovyDegree";
inline constexpr char mIsCalcAspectFromViewport[] = "mIsCalcAspectFromViewport";
inline constexpr char mIsEanble[] = "mIsEanble";
inline constexpr char mNear[] = "mNear";
inline constexpr char mOffsetX[] = "mOffsetX";
inline constexpr char mOffsetY[] = "mOffsetY";
inline constexpr char mScaleX[] = "mScaleX";
inline constexpr char mScaleY[] = "mScaleY";
inline constexpr char mTargetLayerTag[] = "mTargetLayerTag";
}  // namespace parameterKeys

void binary_reference_83bd12c0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringOutput(parameterKeys::InputButton, mInputButton);
}

void binary_reference_83bd17f0::bindParameters() {
    bindStringInput(parameterKeys::PropertyName, mPropertyName);
    bindIntInput(parameterKeys::Value, mValue);
}

void binary_reference_83bd1a60::bindParameters() {
    bindStringInput(parameterKeys::PropertyName, mPropertyName);
    bindIntInput(parameterKeys::Value, mValue);
}

void binary_reference_83bd1cc0::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void binary_reference_83bd4060::bindParameters() {
    bindStringInput(parameterKeys::BancName, mBancName);
    bindVectorInput(parameterKeys::TraverseBasePos, mTraverseBasePos);
    bindBoolInput(parameterKeys::IsStopOnSleep, mIsStopOnSleep);
}

void binary_reference_83bd48a0::bindParameters() {
    bindBoolSetting(parameterKeys::IsAutoShow, mIsAutoShow);
    bindBoolInput(parameterKeys::IsSupportHandheld, mIsSupportHandheld);
}

void AutoParamNode_83bd4ae0::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindBoolInput(parameterKeys::Value, mValue);
}

void AutoParamNode_83bd4d20::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindFloatInput(parameterKeys::Value, mValue);
}

void AutoParamNode_83bd4f60::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindIntInput(parameterKeys::Value, mValue);
}

void AutoParamNode_83bd51a0::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Value, mValue);
}

void SeqOneShotSetMessageToLayout::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::TextBoxID, mTextBoxID);
    bindStringInput(parameterKeys::MessagePath, mMessagePath);
    bindStringInput(parameterKeys::LabelName, mLabelName);
}

void binary_reference_83bd57e0::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void binary_reference_83bd74d0::bindParameters() {
    bindBoolSetting(parameterKeys::IsSupportFullKey, mIsSupportFullKey);
    bindBoolSetting(parameterKeys::IsSupportHandheld, mIsSupportHandheld);
    bindBoolSetting(parameterKeys::IsSupportDual, mIsSupportDual);
    bindBoolSetting(parameterKeys::IsSupportLeft, mIsSupportLeft);
    bindBoolSetting(parameterKeys::IsSupportRight, mIsSupportRight);
    bindBoolSetting(parameterKeys::IsJoyVertical, mIsJoyVertical);
}

void binary_reference_83bd8260::bindParameters() {
    bindStringSetting(parameterKeys::mTargetLayerTag, mmTargetLayerTag);
    bindBoolSetting(parameterKeys::mIsEanble, mmIsEanble);
    bindFloatSetting(parameterKeys::mScaleX, mmScaleX);
    bindFloatSetting(parameterKeys::mScaleY, mmScaleY);
    bindFloatSetting(parameterKeys::mOffsetX, mmOffsetX);
    bindFloatSetting(parameterKeys::mOffsetY, mmOffsetY);
}

void SeqOneShotUpdateProjectionSetting::bindParameters() {
    bindFloatSetting(parameterKeys::mFovyDegree, mmFovyDegree);
    bindFloatSetting(parameterKeys::mNear, mmNear);
    bindFloatSetting(parameterKeys::mFar, mmFar);
    bindFloatSetting(parameterKeys::mOffsetX, mmOffsetX);
    bindFloatSetting(parameterKeys::mOffsetY, mmOffsetY);
    bindFloatSetting(parameterKeys::mAspect, mmAspect);
    bindBoolSetting(parameterKeys::mIsCalcAspectFromViewport, mmIsCalcAspectFromViewport);
    bindStringSetting(parameterKeys::mTargetLayerTag, mmTargetLayerTag);
}

void binary_reference_83bd8ea0::bindParameters() {
    bindStringSetting(parameterKeys::GameDataName, mGameDataName);
    bindStringSetting(parameterKeys::EnumValue, mEnumValue);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void binary_reference_83bd9e80::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void binary_reference_83bdc6e0::bindParameters() {
    bindBoolInput(parameterKeys::InputA, mInputA);
    bindBoolInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Output, mOutput);
}

}  // namespace game::ai
