#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class SelectorPlayerSpSchedulerMain : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNoneChild;
    uint8_t mDoChild;
    uint8_t mDebugMoveChild;
    uint8_t mNoReactionHitChild;
    uint8_t mSummonChild;
    uint8_t mBoomerangCatchChild;
    uint8_t mMaskChangeChild;
    uint8_t mChangeLureChild;
};

class SelectorPlayerSubSchedulerDrawn : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    uint8_t mNoneChild;
    uint8_t mDrawnChild;
    uint8_t mSheathedChild;
    uint8_t mBowChild;
    uint8_t mHookshotChild;
    uint8_t mLiftChild;
    uint8_t mHoldItemChild;
    uint8_t mFailActionChild;
};

class SelectorPlayerSubSchedulerFailAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    uint8_t mFailActionChild;
    uint8_t mNoneChild;
    uint8_t mDrawnChild;
    uint8_t mSheathedChild;
    uint8_t mLiftChild;
    uint8_t mBowChild;
    uint8_t mHookshotChild;
    uint8_t mHoldItemChild;
};

class SelectorPlayerSubSchedulerMain : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNoneChild;
    uint8_t mDrawnChild;
    uint8_t mSheathedChild;
    uint8_t mDebugMoveChild;
    uint8_t mLiftChild;
    uint8_t mPutAwayChild;
    uint8_t mLiftDropChild;
    uint8_t mBowChild;
    uint8_t mHookshotChild;
    uint8_t mHoldItemChild;
    uint8_t mFailActionChild;
};

class SelectorPlayerSubSchedulerNone : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNoneChild;
    uint8_t mDrawnChild;
    uint8_t mSheathedChild;
    uint8_t mLiftChild;
    uint8_t mBowChild;
    uint8_t mHookshotChild;
    uint8_t mHoldItemChild;
    uint8_t mFailActionChild;
};

class SelectorPlayerSubSchedulerPutAway : public TypedParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPutAwayChild;
    uint8_t mDrawnChild;
    uint8_t mBowChild;
    uint8_t mHookshotChild;
    uint8_t mHoldItemChild;
    uint8_t mLiftChild;
    uint8_t mFailActionChild;
    uint8_t mNoneChild;
};

}  // namespace game::ai
