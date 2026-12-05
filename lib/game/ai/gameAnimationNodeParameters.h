#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class OneshotLookIKArbiterActivateByTargetSlot : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLookingControllerName;
    StringParameter mLookIKParameterVariationName;
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mTargetPosType;
    ParamPtr<bool> mIsFromEvent;
    ParamPtr<int32_t> mActivationMode;
};

class OneShotASChangePartial : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<int32_t> mBoneIndex;
    ParamPtr<bool> mPartialFlg;
    ParamPtr<bool> mIsRecursive;
    ParamPtr<bool> mIsEnablePartialMorph;
    ParamPtr<bool> mIsChangePartialDelayChange;
    ParamPtr<bool> mIsDirectForceApplyPartialMorphRequest;
};

class QueryNpcCalcLookIKTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x20];
    ParamPtr<float> mUseInterpThresholdAngle;
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mActorPos;
    ParamPtr<sead::Vector3f> mActorForward;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDirectionAngle;
    ParamPtr<float> mRotateStepAngle;
    ParamPtr<sead::Vector3f> mResultPos;
};

class ExecuteASPlayByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<bool> mIsCheckPlayingOtherAS;
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    ParamPtr<bool> mRestorePlayRateOnLeave;
    StringParameter mPartial;
    ParamPtr<bool> mIsAllSlot;
    ParamPtr<bool> mIsIgnoreSameCommand;
    ParamPtr<bool> mBusyUntilFinished;
    ParamPtr<float> mDefaultMorphFrame;
    ParamPtr<float> mForceFadeInFrame;
};

class ExecuteModelRigLightIntensity : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<bool> mIsResetIntensityOnLeave;
    ParamPtr<float> mEasingFrame;
    ParamPtr<bool> mIsInitializeOnce;
    ParamPtr<float> mIntensityRatio;
    ParamPtr<float> mRadiusRatio;
    ParamPtr<bool> mIsStartZero;
    ParamPtr<bool> mIsReverse;
};

class QueryASGetHoldEventLookIK : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<bool> mDeactivate;
    ParamPtr<sead::SafeString> mLookingController;
    ParamPtr<sead::SafeString> mMode;
};

class ExecuteLookIKActivateAndSetLookTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x30];
    ParamPtr<sead::Vector3f> mLookPos;
    ParamPtr<float> mLookPosYOffset;
    StringParameter mLookIKControllerSettingName;
    StringParameter mLookIKParameterVariationName;
    ParamPtr<bool> mIsHigh;
    ParamPtr<int32_t> mActivationMode;
    ParamPtr<int32_t> mDeactivateMode;
};

class CommonExecuteAnimeDrivenASPlayModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    StringParameter mASCommand;
    ParamPtr<float> mPlayRate;
    StringParameter mPartial;
    ParamPtr<bool> mIsIgnoreSameCommand;
    ParamPtr<bool> mBusyUntilFinished;
    ParamPtr<bool> mSetEnableAnimeDrivenMove;
    ParamPtr<bool> mEnableMove;
    ParamPtr<bool> mSetEnableLinearMove;
    ParamPtr<bool> mEnableLinearMove;
    ParamPtr<bool> mSetEnableRotate;
    ParamPtr<bool> mEnableRotate;
    ParamPtr<bool> mIsLimitMoveOnNavMesh;
};

class ExecuteASApproachStickX : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<sead::Vector3f> mDesiredDir;
    ParamPtr<sead::Vector3f> mCurDir;
    ParamPtr<float> mMaxRotateSpeedRps;
    ParamPtr<float> mMinRotateSpeedRps;
    ParamPtr<float> mApproachCoef;
    ParamPtr<float> mRotateAccelerationCoef;
    ParamPtr<float> mMaxRotateAccelerationDpf;
    ParamPtr<float> mRotateDisableAngle;
    ParamPtr<float> mResultStickX;
};

class QueryASGetHoldEventBindFairy : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mBindBone;
    ParamPtr<float> mFrameToBindPos;
    ParamPtr<float> mFrameToOriPos;
};

class QueryASGetHoldEventFootIK : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<bool> mDeactivate;
    ParamPtr<sead::SafeString> mMode;
    ParamPtr<bool> mIgnoreOnFade;
};

class QueryASGetHoldEventHoldingEyeBoneVariation : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mControllerName;
    ParamPtr<sead::SafeString> mEyeName;
    ParamPtr<sead::SafeString> mVariationName;
    ParamPtr<bool> mNotFoundDefault;
};

class QueryASGetHoldEventHoldingEyeTextureVariation : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mControllerName;
    ParamPtr<sead::SafeString> mEyeName;
    ParamPtr<sead::SafeString> mVariationName;
    ParamPtr<bool> mNotFoundDefault;
};

class QueryASGetHoldEventOffHelperBone : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x8];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveHoldEvent;
    ParamPtr<bool> mIsPulseHoldEvent;
    ParamPtr<sead::SafeString> mValue;
    ParamPtr<bool> mIsSetOffFrame;
    ParamPtr<int32_t> mOffFrame;
};

class QueryASGetTriggerEventPlaySubtitleWithVoice : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x68];
    ParamPtr<bool> mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<bool> mIsActiveTriggerEvent;
    ParamPtr<sead::SafeString> mMstxt;
    ParamPtr<sead::SafeString> mLabel;
    ParamPtr<float> mPlayTime;
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<bool> mIgnorePlayFaceTalkAS;
    ParamPtr<sead::SafeString> mDirectInputFaceDefaultAS;
    ParamPtr<sead::SafeString> mDirectInputFaceTalkAS;
};

}  // namespace game::ai
