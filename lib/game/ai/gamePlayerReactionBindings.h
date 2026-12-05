#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SelectorPlayerSchedulerReactionCrouchGuard : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mCrouchGuardChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mFallChild;
    uint8_t mCliffHoldChild;
    uint8_t mWaitChild;
    uint8_t mCrouchChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerReactionGuard : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGuardChild;
    uint8_t mSwimChild;
    uint8_t mSlideChild;
    uint8_t mCliffHoldChild;
    uint8_t mWaitChild;
    uint8_t mCrouchChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerReactionGuardBeam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGuardBeamChild;
    uint8_t mSwimChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mSideStepChild;
    uint8_t mBackFlipChild;
    uint8_t mRollingChild;
    uint8_t mWaitChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerReactionGustKnockBack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGustKnockBackChild;
    uint8_t mCliffHoldChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mSwimChild;
    uint8_t mWaitChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerReactionStrongGustKnockBack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGustKnockBackChild;
    uint8_t mCliffHoldChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mSwimChild;
    uint8_t mWaitChild;
    uint8_t mCancelActionChild;
};

class SelectorPlayerSchedulerReactionWeakGustKnockBack : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGustKnockBackChild;
    uint8_t mCliffHoldChild;
    uint8_t mFallChild;
    uint8_t mSlideChild;
    uint8_t mSwimChild;
    uint8_t mWaitChild;
    uint8_t mCancelActionChild;
};

}  // namespace game::ai
