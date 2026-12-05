#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteCameraSetTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mAt;
    ParamPtr<sead::Vector3f> mUp;
    ParamPtr<float> mFovy;
    ParamPtr<bool> mCalcUp;
    ParamPtr<bool> mPreventUpFlip;
    ParamPtr<float> mUpFlipRad;
};

class OneShotGenericRequestCameraShake : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mApplyType;
    ParamPtr<sead::Vector3f> mShakeYDir;
    ParamPtr<sead::Vector3f> mShakePos;
    ParamPtr<float> mImpactRange;
    ParamPtr<float> mPower;
    ParamPtr<int32_t> mLoopEndCount;
    ParamPtr<int32_t> mPattern;
    ParamPtr<bool> mIsEnduring;
    ParamPtr<bool> mIsDisAttenuation;
    ParamPtr<bool> mIsRumbleController;
    ParamPtr<int32_t> mStopKey;
};

class QueryCameraCalcFovyByTargetAABB : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAABBMin;
    ParamPtr<sead::Vector3f> mAABBMax;
    ParamPtr<float> mMaxFovy;
    ParamPtr<float> mMinFovy;
    ParamPtr<float> mMaxFovyAABBAreaRate;
    ParamPtr<float> mMinFovyAABBAreaRate;
    ParamPtr<float> mFovy;
};

class OneShotStepSwitchGenericRequestCameraShake : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mApplyType;
    ParamPtr<sead::Vector3f> mShakeYDir;
    ParamPtr<sead::Vector3f> mShakePos;
    ParamPtr<float> mImpactRange;
    ParamPtr<float> mPower;
    ParamPtr<int32_t> mLoopEndCount;
    ParamPtr<int32_t> mPattern;
    ParamPtr<bool> mIsEnduring;
    ParamPtr<bool> mIsDisAttenuation;
    ParamPtr<bool> mIsRumbleController;
    ParamPtr<int32_t> mStopKey;
};

class DisplayOnlyShakeModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    StringParameter mDisplayOnlyShakeUseBoneName;
    StringParameter mShakeRotateHorizontalModifierName;
    StringParameter mShakeVertivalMainModifierName;
    StringParameter mShakeVertivalSubModifierName;
    StringParameter mShakeVertivalAccentModifierName;
    StringParameter mUseEffectBoneName;
    StringParameter mLookAtMoveDirModifierName;
    ParamPtr<bool> mIsChangeBoneModifierSpeedFactor;
    ParamPtr<float> mTargetMoveSpeed;
    ParamPtr<bool> mIsDisableModifierWhenStop;
};

}  // namespace game::ai
