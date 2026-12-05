#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

class ExecuteCurveCounter : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<float> mPercentComplete;
    ParamPtr<float> mRemainingFrameTime;
    ParamPtr<float> mElapsedFrameTime;
    [[maybe_unused]] uint8_t mReserved48[0x8];
    ParamPtr<void*> mCurvef;
    ParamPtr<float> mCurveXScale;
    ParamPtr<int32_t> mResultBeforeFinish;
    ParamPtr<int32_t> mResultOnFinish;
    ParamPtr<bool> mIsReverse;
    ParamPtr<bool> mDoPause;
    ParamPtr<float> mCurveValue;
    ParamPtr<float> mCurveValueSpeed;
    ParamPtr<float> mCurveValueFrameSpeed;
    ParamPtr<float> mCurveDeltaValue;
};

class ExecuteCurveRailMove : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x88];
    ParamPtr<bool> mIsNotSetReverse;
    ParamPtr<bool> mIsAirMove;
    ParamPtr<float> mRailValidDistance;
    ParamPtr<float> mTraceTargetDist;
    ParamPtr<float> mArriveDistance;
    ParamPtr<bool> mIsReverse;
    ParamPtr<void*> mActorLink;
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsValidRail;
};

class ExecuteDebugLogPositionStuck : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mExecuteOnlyAtEnter;
    StringParameter mCategory;
    StringParameter mMessage;
    ParamPtr<bool> mIsHitWall;
    ParamPtr<sead::Vector3f> mContactWallPoint;
    ParamPtr<void*> mHitRigidBody;
    ParamPtr<sead::Vector3f> mHitCastPosition;
    ParamPtr<sead::Vector3f> mHitPosition;
};

class QueryActorRailCalcLengthPosition : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<int32_t> mPointIndex;
    ParamPtr<float> mLength;
    ParamPtr<void*> mActorLink;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<int32_t> mPrevIndex;
    ParamPtr<int32_t> mNextIndex;
};

class QueryControllerTrigMaskChecker : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<bool> mTrigA;
    ParamPtr<bool> mTrigB;
    ParamPtr<bool> mTrigX;
    ParamPtr<bool> mTrigY;
    ParamPtr<bool> mTrigL;
    ParamPtr<bool> mTrigR;
    ParamPtr<bool> mTrigZL;
    ParamPtr<bool> mTrigZR;
    ParamPtr<bool> mTrigPlus;
    ParamPtr<bool> mTrigMinus;
    ParamPtr<bool> mTrigUp;
    ParamPtr<bool> mTrigDown;
    ParamPtr<bool> mTrigLeft;
    ParamPtr<bool> mTrigRight;
    ParamPtr<bool> mTrigLSPush;
    ParamPtr<bool> mTrigRSPush;
};

class QueryMathSlerpMatrix34f : public ObjectParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x30];
    ParamPtr<float> mArrivedThreshold;
    ParamPtr<bool> mIsVFR;
    ParamPtr<void*> mFrom;
    ParamPtr<void*> mTo;
    ParamPtr<float> mSlerpRate;
    ParamPtr<void*> mResult;
    ParamPtr<bool> mIsArrived;
};

class SeqQueryControllerHoldMaskChecker : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerHoldMask;
    ParamPtr<bool> mHoldA;
    ParamPtr<bool> mHoldB;
    ParamPtr<bool> mHoldX;
    ParamPtr<bool> mHoldY;
    ParamPtr<bool> mHoldL;
    ParamPtr<bool> mHoldR;
    ParamPtr<bool> mHoldZL;
    ParamPtr<bool> mHoldZR;
    ParamPtr<bool> mHoldPlus;
    ParamPtr<bool> mHoldMinus;
    ParamPtr<bool> mHoldUp;
    ParamPtr<bool> mHoldDown;
    ParamPtr<bool> mHoldLeft;
    ParamPtr<bool> mHoldRight;
    ParamPtr<bool> mHoldLSPush;
    ParamPtr<bool> mHoldRSPush;
};

class SeqQueryControllerReleaseMaskChecker : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerReleaseMask;
    ParamPtr<bool> mReleaseA;
    ParamPtr<bool> mReleaseB;
    ParamPtr<bool> mReleaseX;
    ParamPtr<bool> mReleaseY;
    ParamPtr<bool> mReleaseL;
    ParamPtr<bool> mReleaseR;
    ParamPtr<bool> mReleaseZL;
    ParamPtr<bool> mReleaseZR;
    ParamPtr<bool> mReleasePlus;
    ParamPtr<bool> mReleaseMinus;
    ParamPtr<bool> mReleaseUp;
    ParamPtr<bool> mReleaseDown;
    ParamPtr<bool> mReleaseLeft;
    ParamPtr<bool> mReleaseRight;
    ParamPtr<bool> mReleaseLSPush;
    ParamPtr<bool> mReleaseRSPush;
};

class SeqQueryControllerTrigMaskChecker : public ObjectParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<bool> mTrigA;
    ParamPtr<bool> mTrigB;
    ParamPtr<bool> mTrigX;
    ParamPtr<bool> mTrigY;
    ParamPtr<bool> mTrigL;
    ParamPtr<bool> mTrigR;
    ParamPtr<bool> mTrigZL;
    ParamPtr<bool> mTrigZR;
    ParamPtr<bool> mTrigPlus;
    ParamPtr<bool> mTrigMinus;
    ParamPtr<bool> mTrigUp;
    ParamPtr<bool> mTrigDown;
    ParamPtr<bool> mTrigLeft;
    ParamPtr<bool> mTrigRight;
    ParamPtr<bool> mTrigLSPush;
    ParamPtr<bool> mTrigRSPush;
};

}  // namespace game::ai
