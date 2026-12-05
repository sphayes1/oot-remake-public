#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryVolvagiaGetMoveTargetPosAndDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMoveHeight;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetDir;
};

class QueryVolvagiaGetRoomCenterPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<int32_t> mIndex;
};

class QueryWallmasterGetIsTargetEnableGrab : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsEnableGrab;
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryWallmasterGetWarpPosFromAnchor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsSuccess;
    ParamPtr<sead::Vector3f> mWarpPos;
};

class QueryWallmasterSafetyCheckCeiling : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mSafePos;
};

class QueryWallmasterSafetyCheckFallAttackPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mEndPos;
    ParamPtr<bool> mIsSafety;
};

class QueryWorldInfoGetSpecialEnvironment : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnvScorching;
    ParamPtr<bool> mIsEnvCold;
    ParamPtr<bool> mIsEnvSandStorm;
    ParamPtr<bool> mIsSubmerged;
    ParamPtr<bool> mIsPoisonBogWater;
    ParamPtr<bool> mIsLava;
};

class _LocalModule_8237c653e758Module : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFallHeightThreshold;
    ParamPtr<bool> mBool;
};

class _LocalModule_5a63495a8b35Module : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mIn_TurnToTargetRotateSpeed;
    ParamPtr<float> mIn_TurnToTargetRotateStopAngle;
    ParamPtr<bool> mIn_ShowDebugInfo;
    ParamPtr<bool> mIn_UseApproachFrontDirToTargetDir;
    ParamPtr<bool> mIn_UseSideDir;
    ParamPtr<bool> mOutIsTurnFinished;
};

class HoldBlackboardGetToBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mLogicBlackboardType;
};

class TriggerBlackboardSetToBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsDrive;
    [[maybe_unused]] uint8_t mPad_030[0x8];
    StringParameter mBlackboardKey;
    ParamPtr<int32_t> mLogicBlackboardType;
};

class SeqExecuteDebugExecutePrintPropertyString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDebugPrintString;
    ParamPtr<bool> mIsPrintWhenEnter;
    ParamPtr<bool> mIsPrintWhenUpdate;
    ParamPtr<bool> mIsPrintWhenLeave;
};

class SeqQueryControllerHoldTimer : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mHold;
    ParamPtr<float> mHoldTime;
    ParamPtr<bool> mIsReset;
    ParamPtr<bool> mIsHold;
};

class SeqOneShotAddNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class SeqOneShotEnableRestoreBG : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerTag;
    ParamPtr<bool> mEnable;
};

class SeqOneShotReleaseDucking : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
    ParamPtr<bool> mIsImmediately;
    ParamPtr<bool> mIsClearRefCount;
};

class SeqOneShotRequestSaveLoadIcon : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOpen;
    ParamPtr<int32_t> mReason;
};

class SeqQueryGetDate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mYear;
    ParamPtr<int32_t> mMonth;
    ParamPtr<int32_t> mDay;
    ParamPtr<int32_t> mHour;
    ParamPtr<int32_t> mMinute;
    ParamPtr<int32_t> mSecond;
};

class SeqQueryIsChangeNonStructGameDataBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsChange;
};

class SeqQueryIsExistScreen : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
    ParamPtr<bool> mIsExist;
};

class SeqQueryIsNeedRequestHintEvent : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHoldUp;
    ParamPtr<bool> mIsNeedRequest;
};

class SeqQueryMathLessF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32Base;
    ParamPtr<bool> mBool;
};

class SeqQueryStringFormatInt : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x110];
    StringParameter mBaseString;
    ParamPtr<int32_t> mInt;
    ParamPtr<sead::SafeString> mFormatString;
};

class QueryMathDivS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mInputA;
    ParamPtr<int32_t> mInputB;
    ParamPtr<int32_t> mResult;
};

class QueryMathCeilF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryMathFloorF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryMathTanF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryMathAsinF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryMathAtanF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryGenericCastF32ToS32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<int32_t> mOutput;
};

class binary_reference_83ad8d10 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mDrawFrames;
};

class binary_reference_83bcca50 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mCountFrame;
    ParamPtr<bool> mIsCountFinish;
};

class binary_reference_83bcd060 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<sead::Vector3f> mTraverseBasePos;
    ParamPtr<bool> mIsStopOnSleep;
};

class binary_reference_83bcd3b0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
    ParamPtr<int32_t> mOption;
};

class AutoParamNode_83bcf620 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mColor;
    ParamPtr<bool> mClose;
};

class binary_reference_83bcfc30 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCenterX;
    ParamPtr<float> mCenterY;
    ParamPtr<float> mWidth;
    ParamPtr<float> mHeight;
    StringParameter mImagePath;
    ParamPtr<bool> mKeepAspectRatio;
    ParamPtr<float> mVisibleSeconds;
};

class binary_reference_83bd0280 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFontScale;
    StringParameter mMessage;
    ParamPtr<bool> mClose;
};

class binary_reference_83bd04d0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFontScale;
    StringParameter mMessage;
    ParamPtr<float> mVisibleSeconds;
};

class binary_reference_83bd0770 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
    ParamPtr<bool> mIsWaitSpecificOnly;
};

class binary_reference_83bd09f0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
    ParamPtr<bool> mIsWaitSpecificOnly;
};

}  // namespace game::ai
