#include "game/ai/gameAutoNodeParameters99.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ArchiveCategory[] = "ArchiveCategory";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char EventName[] = "EventName";
inline constexpr char Frame[] = "Frame";
inline constexpr char IsActiveWindowsOnly[] = "IsActiveWindowsOnly";
inline constexpr char IsEnablePause[] = "IsEnablePause";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char LowPriorityMode[] = "LowPriorityMode";
inline constexpr char PauseType[] = "PauseType";
inline constexpr char SaveIndex[] = "SaveIndex";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char String[] = "String";
inline constexpr char WaitForDoneTraverse[] = "WaitForDoneTraverse";
}  // namespace parameterKeys

void binary_reference_83bcde20::bindParameters() {
    bindIntSetting(parameterKeys::SaveIndex, mSaveIndex);
}

void binary_reference_83bce090::bindParameters() {
    bindBoolInput(parameterKeys::WaitForDoneTraverse, mWaitForDoneTraverse);
}

void binary_reference_83bcecc0::bindParameters() {
    bindBoolInput(parameterKeys::LowPriorityMode, mLowPriorityMode);
}

void AutoParamNode_83bd0c40::bindParameters() {
    bindIntSetting(parameterKeys::Frame, mFrame);
}

void binary_reference_83bd15b0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void AutoParamNode_83bd2be0::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
}

void binary_reference_83bd36e0::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void binary_reference_83bd3900::bindParameters() {
    bindStringSetting(parameterKeys::DuckingName, mDuckingName);
}

void binary_reference_83bd3b20::bindParameters() {
    bindStringSetting(parameterKeys::DuckingName, mDuckingName);
}

void binary_reference_83bd3de0::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
}

void binary_reference_83bd42b0::bindParameters() {
    bindStringSetting(parameterKeys::PauseType, mPauseType);
}

void binary_reference_83bd44b0::bindParameters() {
    bindStringSetting(parameterKeys::PauseType, mPauseType);
}

void binary_reference_83bd72a0::bindParameters() {
    bindBoolInput(parameterKeys::IsEnd, mIsEnd);
}

void binary_reference_83bd7760::bindParameters() {
    bindBoolInput(parameterKeys::IsActiveWindowsOnly, mIsActiveWindowsOnly);
}

void binary_reference_83bd7dd0::bindParameters() {
    bindStringInput(parameterKeys::ArchiveCategory, mArchiveCategory);
}

void binary_reference_83bd8020::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
}

void binary_reference_83bdc2f0::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnablePause, mIsEnablePause);
}

}  // namespace game::ai
