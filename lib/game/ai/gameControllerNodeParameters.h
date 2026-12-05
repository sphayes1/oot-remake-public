#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SeqQueryControllerGetMask : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<int32_t> mControllerIndex;
    StringParameter mControllerUserName;
    ParamPtr<void*> mControllerHoldMask;
    ParamPtr<void*> mControllerReleaseMask;
    ParamPtr<void*> mControllerRepeatMask;
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<void*> mControllerTrigWithRepeatMask;
};

class QueryControllerGetMask : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<int32_t> mControllerIndex;
    StringParameter mControllerUserName;
    ParamPtr<void*> mControllerHoldMask;
    ParamPtr<void*> mControllerReleaseMask;
    ParamPtr<void*> mControllerRepeatMask;
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<void*> mControllerTrigWithRepeatMask;
};

class ExecuteRiderSetInput : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableExtraOrder;
    ParamPtr<int32_t> mExtraOrder;
    ParamPtr<float> mForwardInput;
    ParamPtr<float> mSteeringInput;
    ParamPtr<bool> mIsEnableTargetPos;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsEnableDesiredDistance;
    ParamPtr<float> mDesiredDistance;
    ParamPtr<bool> mIsEnableDesiredHeight;
    ParamPtr<float> mDesiredHeight;
};

}  // namespace game::ai
