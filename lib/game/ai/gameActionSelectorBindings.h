#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryActorGetRailNextPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<int32_t> mRailPointIndex;
    ParamPtr<bool> mIsReverseInput;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mNextPointIndex;
    ParamPtr<sead::Vector3f> mNextPointPos;
    ParamPtr<bool> mIsReverseOutput;
    ParamPtr<float> mWaitFrame;
};

class QueryActorGetRailPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<int32_t> mRailPointIndexInput;
    ParamPtr<bool> mIsReverseInput;
    ParamPtr<sead::Vector3f> mRailPointPos;
    ParamPtr<bool> mIsValid;
    ParamPtr<int32_t> mRailPointIndexOutput;
    ParamPtr<bool> mIsReverseOutput;
    ParamPtr<float> mWaitFrame;
};

class QueryActorMovableBoxCalcMoveTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mMoveBasePos;
    ParamPtr<int32_t> mMoveDirInput;
    ParamPtr<int32_t> mPushPerBlockXAxis;
    ParamPtr<int32_t> mPushedXAxis;
    ParamPtr<int32_t> mPushPerBlockZAxis;
    ParamPtr<int32_t> mPushedZAxis;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
    ParamPtr<sead::Vector3f> mMoveDirOutput;
};

class SelectorActionVerbContainerStateSelector : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x58];
    StringParameter mActionVerbContainerSelectorKey;
    ParamPtr<int32_t> mPickedActionVerbContainerIndex;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mActionVerb;
    ParamPtr<sead::SafeString> mActionVerbVariation;
    ParamPtr<bool> mUsePathfinding;
    ParamPtr<bool> mNotUseMoveControlSequence;
    ParamPtr<bool> mUsePerceptionAvoidance;
    ParamPtr<bool> mUseNavMeshCharacterAvoidance;
    ParamPtr<int32_t> mResultPolicy;
    uint8_t mDoActionChild;
};

class SelectorAgonyStone : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mNearDistance;
    ParamPtr<float> mFarDistance;
    ParamPtr<float> mHeightLimit;
    ParamPtr<float> mFarHeightLimit;
    ParamPtr<int32_t> mTargetType;
    ParamPtr<float> mDist;
    ParamPtr<float> mHeight;
    uint8_t mNoneChild;
    uint8_t mNoneFadeChild;
    uint8_t mNearChild;
    uint8_t mFarChild;
};

class SelectorGenericFrameCounter : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<float> mCountFrames;
    ParamPtr<bool> mIsLoop;
    ParamPtr<float> mRandomAddCountFrames;
    ParamPtr<bool> mIsCountUpdateOnReset;
    ParamPtr<float> mCurrentFrame;
    ParamPtr<float> mFinishFrame;
    uint8_t mNotFinishChild;
    uint8_t mFinishChild;
};

class SelectorPathfindingLOSFrontOrBack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnterOnly;
    ParamPtr<int32_t> mDirectionNum;
    ParamPtr<float> mDirectionAngle;
    ParamPtr<float> mDistance;
    ParamPtr<float> mRadiusScale;
    ParamPtr<sead::Vector3f> mBeginToCheckDir;
    uint8_t mSuccessForwardChild;
    uint8_t mSuccessBackChild;
    uint8_t mFailureChild;
};

class SelectorRangeAntiChattering : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn2Out;
    ParamPtr<float> mAntiChatteringRatioOut2In;
    ParamPtr<int32_t> mKeepTimeInOutMin;
    ParamPtr<int32_t> mKeepTimeInOutMax;
    ParamPtr<int32_t> mKeepTimeOutInMin;
    ParamPtr<int32_t> mKeepTimeOutInMax;
    ParamPtr<float> mRange;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mConsiderWeaponRange;
    ParamPtr<int32_t> mWeaponRangeCalcMethod;
    ParamPtr<int32_t> mWeaponRangeType;
    uint8_t mInsideRangeChild;
    uint8_t mOutsideRangeChild;
};

class SelectorSwitchStepBootup : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<float> mOriginalSliderLimitMax;
    ParamPtr<float> mOriginalSliderLimitMin;
    ParamPtr<bool> mOnCondition;
    ParamPtr<bool> mOffCondition;
    ParamPtr<bool> mIsFirstOn;
    ParamPtr<bool> mForceOn;
    ParamPtr<bool> mChildChangeTiming;
    uint8_t mOnChild;
    uint8_t mOffChild;
};

class SelectorSwitchStepOnOff : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistanceThreshold_ToOn;
    ParamPtr<float> mDistanceThreshold_ToOff;
    ParamPtr<int32_t> mFrameThreshold;
    ParamPtr<float> mDistanceMarginRatio;
    ParamPtr<float> mRestitutionScale;
    ParamPtr<bool> mIsOnce;
    ParamPtr<bool> mIsForceOffLastMotionTypeKinematic;
    ParamPtr<bool> mEnterWithOnState;
    ParamPtr<bool> mForceOnState;
    ParamPtr<bool> mIsAtEitherEnd;
    ParamPtr<float> mOriginalSliderLenth;
    uint8_t mOnChild;
    uint8_t mOffChild;
};

class SelectorVectorIsFacingTargetPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAntiChatteringRatioIn;
    ParamPtr<float> mAntiChatteringRatioOut;
    ParamPtr<sead::Vector3f> mInputPos;
    ParamPtr<sead::Vector3f> mInputDir;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mMinAngleConsiderFacingDeg;
    uint8_t mFacingChild;
    uint8_t mNotFacingChild;
};

}  // namespace game::ai
