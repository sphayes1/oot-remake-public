#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class binary_reference_83bcde20 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<int32_t> mSaveIndex;
};

class binary_reference_83bce090 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mWaitForDoneTraverse;
};

class binary_reference_83bcecc0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mLowPriorityMode;
};

class AutoParamNode_83bd0c40 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<int32_t> mFrame;
};

class binary_reference_83bd15b0 : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mScreenName;
};

class AutoParamNode_83bd2be0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mString;
};

class binary_reference_83bd36e0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
};

class binary_reference_83bd3900 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
};

class binary_reference_83bd3b20 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDuckingName;
};

class binary_reference_83bd3de0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mEventName;
};

class binary_reference_83bd42b0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPauseType;
};

class binary_reference_83bd44b0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPauseType;
};

class binary_reference_83bd72a0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnd;
};

class binary_reference_83bd7760 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsActiveWindowsOnly;
};

class binary_reference_83bd7dd0 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mArchiveCategory;
};

class binary_reference_83bd8020 : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mScreenName;
};

class binary_reference_83bdc2f0 : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnablePause;
};

}  // namespace game::ai
