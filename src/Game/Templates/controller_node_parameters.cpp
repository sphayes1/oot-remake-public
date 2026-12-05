#include "game/ai/gameControllerNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ControllerHoldMask[] = "ControllerHoldMask";
inline constexpr char ControllerIndex[] = "ControllerIndex";
inline constexpr char ControllerReleaseMask[] = "ControllerReleaseMask";
inline constexpr char ControllerRepeatMask[] = "ControllerRepeatMask";
inline constexpr char ControllerTrigMask[] = "ControllerTrigMask";
inline constexpr char ControllerTrigWithRepeatMask[] = "ControllerTrigWithRepeatMask";
inline constexpr char ControllerUserName[] = "ControllerUserName";
inline constexpr char DesiredDistance[] = "DesiredDistance";
inline constexpr char DesiredHeight[] = "DesiredHeight";
inline constexpr char ExtraOrder[] = "ExtraOrder";
inline constexpr char ForwardInput[] = "ForwardInput";
inline constexpr char IsEnableDesiredDistance[] = "IsEnableDesiredDistance";
inline constexpr char IsEnableDesiredHeight[] = "IsEnableDesiredHeight";
inline constexpr char IsEnableExtraOrder[] = "IsEnableExtraOrder";
inline constexpr char IsEnableTargetPos[] = "IsEnableTargetPos";
inline constexpr char SteeringInput[] = "SteeringInput";
inline constexpr char TargetPos[] = "TargetPos";
}  // namespace parameterKeys

void SeqQueryControllerGetMask::bindParameters() {
    bindIntInput(parameterKeys::ControllerIndex, mControllerIndex);
    bindStringInput(parameterKeys::ControllerUserName, mControllerUserName);
    bindObjectOutput(parameterKeys::ControllerHoldMask, mControllerHoldMask);
    bindObjectOutput(parameterKeys::ControllerReleaseMask, mControllerReleaseMask);
    bindObjectOutput(parameterKeys::ControllerRepeatMask, mControllerRepeatMask);
    bindObjectOutput(parameterKeys::ControllerTrigMask, mControllerTrigMask);
    bindObjectOutput(parameterKeys::ControllerTrigWithRepeatMask, mControllerTrigWithRepeatMask);
}

void QueryControllerGetMask::bindParameters() {
    bindIntInput(parameterKeys::ControllerIndex, mControllerIndex);
    bindStringInput(parameterKeys::ControllerUserName, mControllerUserName);
    bindObjectOutput(parameterKeys::ControllerHoldMask, mControllerHoldMask);
    bindObjectOutput(parameterKeys::ControllerReleaseMask, mControllerReleaseMask);
    bindObjectOutput(parameterKeys::ControllerRepeatMask, mControllerRepeatMask);
    bindObjectOutput(parameterKeys::ControllerTrigMask, mControllerTrigMask);
    bindObjectOutput(parameterKeys::ControllerTrigWithRepeatMask, mControllerTrigWithRepeatMask);
}

void ExecuteRiderSetInput::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableExtraOrder, mIsEnableExtraOrder);
    bindIntInput(parameterKeys::ExtraOrder, mExtraOrder);
    bindFloatInput(parameterKeys::ForwardInput, mForwardInput);
    bindFloatInput(parameterKeys::SteeringInput, mSteeringInput);
    bindBoolInput(parameterKeys::IsEnableTargetPos, mIsEnableTargetPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsEnableDesiredDistance, mIsEnableDesiredDistance);
    bindFloatInput(parameterKeys::DesiredDistance, mDesiredDistance);
    bindBoolInput(parameterKeys::IsEnableDesiredHeight, mIsEnableDesiredHeight);
    bindFloatInput(parameterKeys::DesiredHeight, mDesiredHeight);
}

}  // namespace game::ai
