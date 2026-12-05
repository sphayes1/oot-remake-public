#include "game/ai/gameAutoNodeParameters61.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char Bigger[] = "Bigger";
inline constexpr char ContorollerIndex[] = "ContorollerIndex";
inline constexpr char ControllerHoldMask[] = "ControllerHoldMask";
inline constexpr char ControllerReleaseMask[] = "ControllerReleaseMask";
inline constexpr char ControllerRepeatMask[] = "ControllerRepeatMask";
inline constexpr char ControllerTrigMask[] = "ControllerTrigMask";
inline constexpr char ControllerTrigWithRepeatMask[] = "ControllerTrigWithRepeatMask";
inline constexpr char EnableSetUpdate[] = "EnableSetUpdate";
inline constexpr char Equal[] = "Equal";
inline constexpr char HandleSlink[] = "HandleSlink";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char IsHoldAButton[] = "IsHoldAButton";
inline constexpr char IsHoldBButton[] = "IsHoldBButton";
inline constexpr char IsHoldLButton[] = "IsHoldLButton";
inline constexpr char IsHoldLSDown[] = "IsHoldLSDown";
inline constexpr char IsHoldLeftButton[] = "IsHoldLeftButton";
inline constexpr char IsHoldRButton[] = "IsHoldRButton";
inline constexpr char IsHoldRightButton[] = "IsHoldRightButton";
inline constexpr char IsHoldUpButton[] = "IsHoldUpButton";
inline constexpr char IsHoldXButton[] = "IsHoldXButton";
inline constexpr char IsHoldYButton[] = "IsHoldYButton";
inline constexpr char IsHoldZLButton[] = "IsHoldZLButton";
inline constexpr char IsHoldZRButton[] = "IsHoldZRButton";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsTrigAButton[] = "IsTrigAButton";
inline constexpr char IsTrigBButton[] = "IsTrigBButton";
inline constexpr char IsTrigLButton[] = "IsTrigLButton";
inline constexpr char IsTrigLSDown[] = "IsTrigLSDown";
inline constexpr char IsTrigLeftButton[] = "IsTrigLeftButton";
inline constexpr char IsTrigMinusButton[] = "IsTrigMinusButton";
inline constexpr char IsTrigPlusButton[] = "IsTrigPlusButton";
inline constexpr char IsTrigRButton[] = "IsTrigRButton";
inline constexpr char IsTrigRightButton[] = "IsTrigRightButton";
inline constexpr char IsTrigUpButton[] = "IsTrigUpButton";
inline constexpr char IsTrigXButton[] = "IsTrigXButton";
inline constexpr char IsTrigYButton[] = "IsTrigYButton";
inline constexpr char IsTrigZLButton[] = "IsTrigZLButton";
inline constexpr char IsTrigZRButton[] = "IsTrigZRButton";
inline constexpr char IsUsePos[] = "IsUsePos";
inline constexpr char IsUseRot[] = "IsUseRot";
inline constexpr char IsUseScale[] = "IsUseScale";
inline constexpr char Key[] = "Key";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Output[] = "Output";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char Position[] = "Position";
inline constexpr char Result[] = "Result";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char Smaller[] = "Smaller";
inline constexpr char StringList[] = "StringList";
inline constexpr char StringList0[] = "StringList0";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
}  // namespace parameterKeys

void QueryMathLessThanS32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryMathAbsU32::bindParameters() {
    bindObjectInput(parameterKeys::Input, mInput);
    bindObjectOutput(parameterKeys::Result, mResult);
}

void QueryMathAddU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindObjectOutput(parameterKeys::Result, mResult);
}

void QueryMathSubU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindObjectOutput(parameterKeys::Result, mResult);
}

void QueryMathMulU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindObjectOutput(parameterKeys::Result, mResult);
}

void QueryMathDivU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindObjectOutput(parameterKeys::Result, mResult);
}

void QueryMathGreaterThanU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryMathLessThanU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryGenericCastF32ToU32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindObjectOutput(parameterKeys::Output, mOutput);
}

void QueryGenericCastU32ToF32::bindParameters() {
    bindObjectInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void SeqExecuteRequestCancelSleep::bindParameters() {
    bindBoolSetting(parameterKeys::EnableSetUpdate, mEnableSetUpdate);
    bindBoolSetting(parameterKeys::IsUsePos, mIsUsePos);
    bindBoolSetting(parameterKeys::IsUseRot, mIsUseRot);
    bindBoolSetting(parameterKeys::IsUseScale, mIsUseScale);
    bindObjectInput(parameterKeys::Actor, mActor);
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindVectorInput(parameterKeys::Scale, mScale);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void binary_reference_83bd79b0::bindParameters() {
    bindStringSetting(parameterKeys::ScreenName, mScreenName);
    bindStringSetting(parameterKeys::Key, mKey);
    bindObjectOutput(parameterKeys::HandleSlink, mHandleSlink);
}

void binary_reference_83bd91e0::bindParameters() {
    bindObjectInput(parameterKeys::ControllerHoldMask, mControllerHoldMask);
    bindBoolOutput(parameterKeys::IsHoldAButton, mIsHoldAButton);
    bindBoolOutput(parameterKeys::IsHoldBButton, mIsHoldBButton);
    bindBoolOutput(parameterKeys::IsHoldLButton, mIsHoldLButton);
    bindBoolOutput(parameterKeys::IsHoldLeftButton, mIsHoldLeftButton);
    bindBoolOutput(parameterKeys::IsHoldLSDown, mIsHoldLSDown);
    bindBoolOutput(parameterKeys::IsHoldRButton, mIsHoldRButton);
    bindBoolOutput(parameterKeys::IsHoldRightButton, mIsHoldRightButton);
    bindBoolOutput(parameterKeys::IsHoldUpButton, mIsHoldUpButton);
    bindBoolOutput(parameterKeys::IsHoldXButton, mIsHoldXButton);
    bindBoolOutput(parameterKeys::IsHoldYButton, mIsHoldYButton);
    bindBoolOutput(parameterKeys::IsHoldZLButton, mIsHoldZLButton);
    bindBoolOutput(parameterKeys::IsHoldZRButton, mIsHoldZRButton);
}

void binary_reference_83bd9690::bindParameters() {
    bindObjectInput(parameterKeys::ControllerTrigMask, mControllerTrigMask);
    bindBoolOutput(parameterKeys::IsTrigAButton, mIsTrigAButton);
    bindBoolOutput(parameterKeys::IsTrigBButton, mIsTrigBButton);
    bindBoolOutput(parameterKeys::IsTrigLButton, mIsTrigLButton);
    bindBoolOutput(parameterKeys::IsTrigLeftButton, mIsTrigLeftButton);
    bindBoolOutput(parameterKeys::IsTrigLSDown, mIsTrigLSDown);
    bindBoolOutput(parameterKeys::IsTrigMinusButton, mIsTrigMinusButton);
    bindBoolOutput(parameterKeys::IsTrigPlusButton, mIsTrigPlusButton);
    bindBoolOutput(parameterKeys::IsTrigRButton, mIsTrigRButton);
    bindBoolOutput(parameterKeys::IsTrigRightButton, mIsTrigRightButton);
    bindBoolOutput(parameterKeys::IsTrigUpButton, mIsTrigUpButton);
    bindBoolOutput(parameterKeys::IsTrigXButton, mIsTrigXButton);
    bindBoolOutput(parameterKeys::IsTrigYButton, mIsTrigYButton);
    bindBoolOutput(parameterKeys::IsTrigZLButton, mIsTrigZLButton);
    bindBoolOutput(parameterKeys::IsTrigZRButton, mIsTrigZRButton);
}

void binary_reference_83bd9b90::bindParameters() {
    bindIntInput(parameterKeys::ContorollerIndex, mContorollerIndex);
    bindObjectOutput(parameterKeys::ControllerHoldMask, mControllerHoldMask);
    bindObjectOutput(parameterKeys::ControllerReleaseMask, mControllerReleaseMask);
    bindObjectOutput(parameterKeys::ControllerRepeatMask, mControllerRepeatMask);
    bindObjectOutput(parameterKeys::ControllerTrigMask, mControllerTrigMask);
    bindObjectOutput(parameterKeys::ControllerTrigWithRepeatMask, mControllerTrigWithRepeatMask);
}

void binary_reference_83bdcc80::bindParameters() {
    bindObjectInput(parameterKeys::StringList0, mStringList0);
    bindObjectOutput(parameterKeys::StringList, mStringList);
}

void binary_reference_83bdcf70::bindParameters() {
    bindIntInput(parameterKeys::ValueA, mValueA);
    bindIntInput(parameterKeys::ValueB, mValueB);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

}  // namespace game::ai
