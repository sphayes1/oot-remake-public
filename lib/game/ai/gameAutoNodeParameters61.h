#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryMathLessThanS32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

class QueryMathAbsU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInput;
    ParamPtr<void*> mResult;
};

class QueryMathAddU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<void*> mResult;
};

class QueryMathSubU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<void*> mResult;
};

class QueryMathMulU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<void*> mResult;
};

class QueryMathDivU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<void*> mResult;
};

class QueryMathGreaterThanU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

class QueryMathLessThanU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInputA;
    ParamPtr<void*> mInputB;
    ParamPtr<bool> mResult;
};

class QueryGenericCastF32ToU32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<void*> mOutput;
};

class QueryGenericCastU32ToF32 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<void*> mInput;
    ParamPtr<float> mOutput;
};

class SeqExecuteRequestCancelSleep : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnableSetUpdate;
    ParamPtr<bool> mIsUsePos;
    ParamPtr<bool> mIsUseRot;
    ParamPtr<bool> mIsUseScale;
    ParamPtr<void*> mActor;
    ParamPtr<void*> mMat33F;
    ParamPtr<void*> mOverwriteParam;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mScale;
    ParamPtr<bool> mIsSuccess;
};

class binary_reference_83bd79b0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
    StringParameter mKey;
    ParamPtr<void*> mHandleSlink;
};

class binary_reference_83bd91e0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerHoldMask;
    ParamPtr<bool> mIsHoldAButton;
    ParamPtr<bool> mIsHoldBButton;
    ParamPtr<bool> mIsHoldLButton;
    ParamPtr<bool> mIsHoldLeftButton;
    ParamPtr<bool> mIsHoldLSDown;
    ParamPtr<bool> mIsHoldRButton;
    ParamPtr<bool> mIsHoldRightButton;
    ParamPtr<bool> mIsHoldUpButton;
    ParamPtr<bool> mIsHoldXButton;
    ParamPtr<bool> mIsHoldYButton;
    ParamPtr<bool> mIsHoldZLButton;
    ParamPtr<bool> mIsHoldZRButton;
};

class binary_reference_83bd9690 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<bool> mIsTrigAButton;
    ParamPtr<bool> mIsTrigBButton;
    ParamPtr<bool> mIsTrigLButton;
    ParamPtr<bool> mIsTrigLeftButton;
    ParamPtr<bool> mIsTrigLSDown;
    ParamPtr<bool> mIsTrigMinusButton;
    ParamPtr<bool> mIsTrigPlusButton;
    ParamPtr<bool> mIsTrigRButton;
    ParamPtr<bool> mIsTrigRightButton;
    ParamPtr<bool> mIsTrigUpButton;
    ParamPtr<bool> mIsTrigXButton;
    ParamPtr<bool> mIsTrigYButton;
    ParamPtr<bool> mIsTrigZLButton;
    ParamPtr<bool> mIsTrigZRButton;
};

class binary_reference_83bd9b90 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mContorollerIndex;
    ParamPtr<void*> mControllerHoldMask;
    ParamPtr<void*> mControllerReleaseMask;
    ParamPtr<void*> mControllerRepeatMask;
    ParamPtr<void*> mControllerTrigMask;
    ParamPtr<void*> mControllerTrigWithRepeatMask;
};

class binary_reference_83bdcc80 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<void*> mStringList0;
    ParamPtr<void*> mStringList;
};

class binary_reference_83bdcf70 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mValueA;
    ParamPtr<int32_t> mValueB;
    uint8_t mBigger;
    uint8_t mEqual;
    uint8_t mSmaller;
};

}  // namespace game::ai
