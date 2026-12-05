#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteGoOffstage : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSleepXLink;
    ParamPtr<bool> mExecuteSetSpeedZeroEveryFrame;
    ParamPtr<bool> mIsRidingTargetGoOffstage;
};

class OneShotAIScheduleSetAIScheduleFlag : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValue;
    ParamPtr<int32_t> mFlagType;
};

class QueryLogicalDisjunction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mValueA;
    ParamPtr<bool> mValueB;
    ParamPtr<bool> mResult;
};

class OneShotChangeEmotion : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<bool> mIsActFaceOnly;
    ParamPtr<bool> mIsDirectInputSetEmotionChangedFlag;
    ParamPtr<bool> mIsSetEmotionChangedFlag;
    ParamPtr<bool> mAllowEmotionChangedOff;
};

class OneShotAttentionSenderChangeClientValid : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
    ParamPtr<int32_t> mDoActionType;
};

class QueryNpcCommonBalloonMessageParamGetMstxtLabel : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x98];
    ParamPtr<bool> mIsRandomSelect;
    ParamPtr<bool> mCanUpdateLabel;
    ParamPtr<sead::SafeString> mString;
    StringParameter mKey;
};

class OneshotLookIKArbiterDeactivate : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLookingControllerName;
    ParamPtr<bool> mIsFromEvent;
    ParamPtr<int32_t> mDeactivateMode;
};

class OneShotSetNonStructGameDataBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mValue;
};

class ExecuteWaitAutoCloseMessageDialog : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOverrideStyle;
    ParamPtr<int32_t> mOverrideStyle;
};

class OneShotSetIsGreetToNpcFriend : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mActorName;
    ParamPtr<bool> mBool;
};

class _LocalModule_a1d8167f7541Module : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsNeedSlowDown;
    ParamPtr<float> mDesiredSpeed;
    ParamPtr<float> mDesiredApproachRate;
};

class QueryWorldInfoGetIsIndoor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInDoor;
    ParamPtr<float> mIndoorDist;
};

class OneShotDropSetForceDropPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceAllPostureType;
    ParamPtr<sead::Vector3f> mPos;
};

class OneShotASSetTerrorReceivePosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTerrorEmitPos;
    ParamPtr<sead::Vector3f> mOffsetReceivePos;
};

class QueryASGetCurrentFrame : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSlot;
    ParamPtr<float> mFrame;
    ParamPtr<float> mRatio;
};

class QueryGetCurrentDofGuussian : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFNumber;
    ParamPtr<float> mFocalDist;
    ParamPtr<float> mBlurLevel;
    ParamPtr<bool> mmIsAutoFocalDist;
    ParamPtr<bool> mmIsEnableNear;
    ParamPtr<bool> mmIsFinalBlur;
    ParamPtr<bool> mmIsEnableDofFarCancel;
};

class QueryMathGetVectorLengthXZ : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<float> mF32;
};

class ExecuteCctSetVelocityToMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mleaveSetZero;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class ExecutePhysicsRigidBodySetVelocityMps : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryCalcTargetAngleSubs : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsXZ;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mAngleRad;
    ParamPtr<float> mAngleDeg;
};

class QueryActorGetDotForwardAndDirToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mDot;
    ParamPtr<float> mDistanceToTarget;
};

class QueryGenericCastS32ToF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInput;
    ParamPtr<float> mOutput;
};

class QueryMathRotateVectorAboutAxis : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInput;
    ParamPtr<sead::Vector3f> mAxis;
    ParamPtr<float> mSignedAngleRad;
    ParamPtr<sead::Vector3f> mOutput;
};

class QueryMathDotVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mF32;
};

class QueryAIScheduleJudgeEndTurn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mTurnEndThreshold;
    ParamPtr<bool> mCheckReachedToTarget;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mRotY;
    ParamPtr<bool> mBool;
};

class QueryCalcSubsTwoVecAngleXZ : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mSubsAngle;
    ParamPtr<int32_t> mDir;
    ParamPtr<float> mSubsAngleSigned;
};

class ExecutePhysicsSetForwardDirY : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetYUpWhenLeave;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryMathVector3fIsZero : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mUseEqualsEpsilon;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<bool> mBool;
};

class QueryMathCrossVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryMathCalcVectorAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsCalcXZDistance;
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mF32;
};

class QueryAIScheduleGetVectorDegree180 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVec1;
    ParamPtr<sead::Vector3f> mVec2;
    ParamPtr<float> mRad;
};

class QueryMathVectorToAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFrom;
    ParamPtr<sead::Vector3f> mTo;
    ParamPtr<float> mAngle;
};

class OneshotWarpToTargetPosAndYRot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAngleXZ;
    ParamPtr<sead::Vector3f> mPosition;
};

class OneShotPhysicsRigidBodySetVelocityMps : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class ExecutePhysicsSetForwardDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDirZeroWhenLeave;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryMathSubVector3f : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mInputA;
    ParamPtr<sead::Vector3f> mInputB;
    ParamPtr<sead::Vector3f> mResult;
};

class QueryMathAddVector3f : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mInputA;
    ParamPtr<sead::Vector3f> mInputB;
    ParamPtr<sead::Vector3f> mResult;
};

class QueryMathApproachVector3 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
    ParamPtr<bool> mIsNormalized;
    ParamPtr<sead::Vector3f> mCurrent;
    ParamPtr<sead::Vector3f> mTarget;
    ParamPtr<sead::Vector3f> mResult;
};

class QueryMathSpeedMpf2SpeedMps : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mmpf;
    ParamPtr<float> mmps;
};

class QueryAIScheduleGetDistanceConsideredAsArrival : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
    ParamPtr<float> mPathFindingDistance;
};

}  // namespace game::ai
