#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class SelectorPlayerSubSchedulerSheathed : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNone;
    uint8_t mSheathed;
    uint8_t mDrawn;
    uint8_t mBow;
    uint8_t mLift;
    uint8_t mHoldItem;
    uint8_t mHookshot;
};

class SelectorPlayerSchedulerLDamageStandUp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mLDamageStandUp;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionGuardBreak : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGuardBreak;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionMediumHit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mMediumHit;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionNayruLoveGuardBreak : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mNayruLoveGuardBreak;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionRestraintRideOnEnemy : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mRestraintRideOnEnemy;
    uint8_t mWait;
    uint8_t mReleaseRestraint;
    uint8_t mSlippingDown;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionRestraintRideOnPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mRestraintRideOnPlayer;
    uint8_t mSwim;
    uint8_t mReleaseRestraint;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionRestraintRideOnSword : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mRestraintRideOnSword;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionSmallHit : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mSmallHit;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerRide : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mRide;
    uint8_t mGetOff;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mRideJump;
    uint8_t mBackFlip;
};

class SelectorPlayerSchedulerSlide : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mSlide;
    uint8_t mJump;
    uint8_t mSlideLand;
    uint8_t mWalk;
    uint8_t mFall;
    uint8_t mSwim;
};

class SelectorPlayerSchedulerBreakFrozen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mBreakFrozen;
    uint8_t mSwim;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerPlayMusic : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPlayMusic;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
};

class SelectorPlayerSchedulerPreLift : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mPreLift;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerPutObject : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mPutObject;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionAttackCollide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mAttackCollide;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionBurning : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mBurning;
    uint8_t mSwim;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionGuardJustRepelled : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mGuardJustRepelled;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerShowItem : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mShowItem;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
};

class SelectorPlayerSchedulerSlideLand : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mSlideLand;
    uint8_t mWait;
    uint8_t mWalk;
    uint8_t mJump;
    uint8_t mSwim;
};

class SelectorPlayerSchedulerSlippingDown : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mSlippingDown;
    uint8_t mSwim;
    uint8_t mLDamageStandUp;
    uint8_t mFall;
    uint8_t mSlide;
};

class SelectorPlayerSchedulerThrowObject : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mThrowObject;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerUseWarpItem : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mUseWarpItem;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mFall;
    uint8_t mSlide;
};

class SelectorPlayerSubSchedulerHoldItem : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNone;
    uint8_t mHoldItem;
    uint8_t mDrawn;
    uint8_t mBow;
    uint8_t mLift;
};

class SelectorPlayerPreLift : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mLiftReady;
    uint8_t mLiftFail;
    uint8_t mLiftHugeRock;
    uint8_t mNone;
};

class SelectorPlayerSchedulerBootsChange : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mBootsChange;
    uint8_t mWait;
    uint8_t mSwim;
    uint8_t mLand;
};

class SelectorPlayerSchedulerOpenDoor : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mOpenDoor;
    uint8_t mWait;
    uint8_t mWalk;
    uint8_t mLockOnMove;
};

class SelectorPlayerSchedulerReactionParalyze : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mParalyze;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionPreDie : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mPreDie;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerReactionPreEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mPreEvent;
    uint8_t mWait;
    uint8_t mRide;
    uint8_t mSwim;
};

class SelectorPlayerSchedulerReactionSleepParalysis : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mSleepParalysis;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerStepOn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCancelActionVerb;
    uint8_t mStepOn;
    uint8_t mWait;
    uint8_t mCancelAction;
};

class SelectorPlayerSchedulerUseScrubBusinessSeed : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mUseScrubBusinessSeed;
    uint8_t mWait;
    uint8_t mFall;
    uint8_t mSwim;
};

class SelectorPlayerSchedulerWaterDive : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mWaterDive;
    uint8_t mSwim;
    uint8_t mLand;
    uint8_t mFall;
};

class SelectorPlayerSpSchedulerChangeLure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsForceChangeChild;
    uint8_t mChangeLure;
    uint8_t mNone;
    uint8_t mDo;
};

class SelectorPlayerSpSchedulerNoReactionHit : public ListParameterNode {
public:
    void bindParameters();

private:
    uint8_t mNoReactionHit;
    uint8_t mNone;
    uint8_t mDo;
    uint8_t mBoomrangCatch;
};

class QueryGenericGetInputCameraEntityInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<void*> mCameraEntity;
    ParamPtr<sead::Vector3f> mCameraPos;
    ParamPtr<sead::Vector3f> mCameraAt;
    ParamPtr<sead::Vector3f> mCameraUp;
    ParamPtr<float> mFovy;
};

class _LocalModule_a8ae0c04cb08Module : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsVerifyPerception;
    ParamPtr<bool> mIsIgnoreIfTargetPauseAndNoMove;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<void*> mPerceptionID;
};

class QueryNearAnchorPos : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mActorName;
    StringParameter mInstanceName;
    ParamPtr<void*> mMat33F;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mAnchor;
};

class QueryAIScheduleGetAnchorByActionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionType;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<bool> mIsExist;
};

}  // namespace game::ai
