#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class binary_reference_83bd12c0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xc8];
    StringParameter mScreenName;
    ParamPtr<sead::SafeString> mInputButton;
};

class binary_reference_83bd17f0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPropertyName;
    ParamPtr<int32_t> mValue;
};

class binary_reference_83bd1a60 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPropertyName;
    ParamPtr<int32_t> mValue;
};

class binary_reference_83bd1cc0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class binary_reference_83bd4060 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBancName;
    ParamPtr<sead::Vector3f> mTraverseBasePos;
    ParamPtr<bool> mIsStopOnSleep;
};

class binary_reference_83bd48a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsAutoShow;
    ParamPtr<bool> mIsSupportHandheld;
};

class AutoParamNode_83bd4ae0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    ParamPtr<bool> mValue;
};

class AutoParamNode_83bd4d20 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    ParamPtr<float> mValue;
};

class AutoParamNode_83bd4f60 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    ParamPtr<int32_t> mValue;
};

class AutoParamNode_83bd51a0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mName;
    StringParameter mValue;
};

class SeqOneShotSetMessageToLayout : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x48];
    StringParameter mScreenName;
    StringParameter mTextBoxID;
    StringParameter mMessagePath;
    StringParameter mLabelName;
};

class binary_reference_83bd57e0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
};

class binary_reference_83bd74d0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSupportFullKey;
    ParamPtr<bool> mIsSupportHandheld;
    ParamPtr<bool> mIsSupportDual;
    ParamPtr<bool> mIsSupportLeft;
    ParamPtr<bool> mIsSupportRight;
    ParamPtr<bool> mIsJoyVertical;
};

class binary_reference_83bd8260 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mmTargetLayerTag;
    ParamPtr<bool> mmIsEanble;
    ParamPtr<float> mmScaleX;
    ParamPtr<float> mmScaleY;
    ParamPtr<float> mmOffsetX;
    ParamPtr<float> mmOffsetY;
};

class SeqOneShotUpdateProjectionSetting : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mmFovyDegree;
    ParamPtr<float> mmNear;
    ParamPtr<float> mmFar;
    ParamPtr<float> mmOffsetX;
    ParamPtr<float> mmOffsetY;
    ParamPtr<float> mmAspect;
    ParamPtr<bool> mmIsCalcAspectFromViewport;
    StringParameter mmTargetLayerTag;
};

class binary_reference_83bd8ea0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mGameDataName;
    StringParameter mEnumValue;
    ParamPtr<bool> mBool;
};

class binary_reference_83bd9e80 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mGameDataIndex;
    StringParameter mGameDataFullName;
    ParamPtr<bool> mIsDirect;
};

class binary_reference_83bdc6e0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mInputA;
    ParamPtr<bool> mInputB;
    ParamPtr<bool> mOutput;
};

}  // namespace game::ai
