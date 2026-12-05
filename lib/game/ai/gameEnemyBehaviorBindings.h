#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class CommonPerceptionActiveFriendModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x490];
    ParamPtr<int32_t> mUpdateSenseType;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsCheckDistance;
    ParamPtr<float> mCheckDistance;
    ParamPtr<sead::Vector3f> mFoundPos;
    ParamPtr<int32_t> mPerceptionState;
    uint8_t mTargetNotFoundChild;
    uint8_t mTargetFoundChild;
};

class CommonPerceptionFavoriteFoodTargetSearchAndSetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x4d8];
    ParamPtr<int32_t> mUpdateSenseType;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<bool> mIsLiftWhenEat;
    ParamPtr<bool> mIsCheckAffiliation;
    ParamPtr<bool> mIsCheckLOS;
    ParamPtr<bool> mIsCheckDistance;
    ParamPtr<float> mCheckDistance;
    ParamPtr<float> mLOSAcceptDist;
    ParamPtr<float> mLOSClosestPointRadius;
    ParamPtr<float> mIgnoreSightCheckDist;
    ParamPtr<bool> mIsCheckPlayerInteracted;
    ParamPtr<sead::Vector3f> mFoundPos;
    ParamPtr<int32_t> mPerceptionState;
    uint8_t mTargetNotFoundChild;
    uint8_t mTargetFoundChild;
};

class EnemyCommmonPerceptionTargetSearchAndSetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x3a8];
    ParamPtr<bool> mTrackTarget;
    ParamPtr<bool> mIsUseDifferentSenseToUpdateTarget;
    ParamPtr<int32_t> mDifferentSenseToUpdateTarget;
    ParamPtr<int32_t> mForceTargetAffliation;
    ParamPtr<bool> mIsForceTargetAffliation;
    ParamPtr<bool> mIsOnlyConsiderAfforadanceAttackable;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mFoundPos;
    ParamPtr<int32_t> mPerceptionState;
    ParamPtr<void*> mFoundRot;
    ParamPtr<void*> mPerceptionData;
    uint8_t mTargetNotFoundChild;
    uint8_t mTargetFoundChild;
};

class EnemyCommonTargetSearchAndSetModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x3d0];
    ParamPtr<int32_t> mNPCTargetMax;
    ParamPtr<bool> mIsIgnoreTargetFilterOnEmpty;
    ParamPtr<bool> mTrackTarget;
    ParamPtr<bool> mDontUpdateIfSameTarget;
    ParamPtr<int32_t> mSenseType;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<sead::Vector3f> mFoundPos;
    ParamPtr<int32_t> mPerceptionState;
    ParamPtr<void*> mFoundRot;
    ParamPtr<void*> mPerceptionData;
    ParamPtr<bool> mIsSameTarget;
    uint8_t mTargetNotFoundChild;
    uint8_t mNewTargetFoundChild;
};

class EnemycommonCheckChangeToReturnFromDamageBrainModule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x40];
    ParamPtr<int32_t> mBrainVerbOnEnemyDiscovered;
    ParamPtr<int32_t> mBrainVerbOnInvestigate;
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsForceChangeActionSequence;
    ParamPtr<bool> mIsForceChangeActionSequenceInvestigate;
    ParamPtr<bool> mReactShootable;
    ParamPtr<bool> mIsChangeToReturnDamage;
    ParamPtr<bool> mIsForceChangeActionSequenceReturnDamage;
    uint8_t mNoTargetChild;
};

class ExecuteDamageKnockBackAir : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x10];
    ParamPtr<bool> mIsBusyUntilLanding;
    ParamPtr<bool> mIsDisableUpdateRot;
    ParamPtr<float> mImpactSpeed;
    ParamPtr<float> mRiseSpeed;
    ParamPtr<float> mReduceRatioFalling;
    ParamPtr<float> mReduceRatioOnGround;
    ParamPtr<float> mLastSpeedMaintainRatio;
    uint8_t mFallingChild;
    uint8_t mOnGroundChild;
};

class ExecuteMorphaSlideMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0xa8];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<int32_t> mIndex;
    ParamPtr<bool> mIsFixedRot;
    ParamPtr<bool> mIsLeftInput;
    ParamPtr<sead::Vector3f> mResultPos;
    ParamPtr<bool> mIsLeftOutput;
    ParamPtr<sead::Vector3f> mNextDir;
    ParamPtr<bool> mIsNextRot;
};

class QueryAddVerticalVelocityForFlyingEnemy : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x20];
    ParamPtr<int32_t> mRayCastInterval;
    ParamPtr<sead::Vector3f> mForwardInput;
    ParamPtr<float> mSpeedInput;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mForwardOutput;
    ParamPtr<float> mSpeedOutput;
    ParamPtr<bool> mIsMovedVertical;
};

class SelectorBongoBongoActionSeq : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x148];
    ParamPtr<float> mWaitTime;
    ParamPtr<float> mCounterWaitTime;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mCounerPreWaitTime;
    ParamPtr<int32_t> mSendIdRight;
    ParamPtr<int32_t> mSendIdLeft;
    ParamPtr<bool> mIsOnStage;
    uint8_t mWaitChild;
    uint8_t mAttackChild;
    uint8_t mCounterChild;
    uint8_t mAllHandDownChild;
    uint8_t mPreCounterChild;
    uint8_t mFrozenChild;
    uint8_t mReturnInterruptChild;
};

class SelectorDarkLinkMirrorAction : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x8];
    ParamPtr<float> mMirrorActionStartDist;
    uint8_t mRideJumpChild;
    uint8_t mParryChild;
    uint8_t mChargeCancelAttackChild;
    uint8_t mChargeAttackChild;
    uint8_t mChargeChild;
    uint8_t mBackStepChild;
    uint8_t mSideStepChild;
    uint8_t mSideStepNoJumpAttackChild;
    uint8_t mJumpAttackAfterSideStepChild;
    uint8_t mLockOnWaitChild;
    uint8_t mChanceWaitChild;
    uint8_t mGuardContinueCouterChild;
    uint8_t mNoneChild;
};

class SelectorPhantomGanonAppearPointActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x40];
    ParamPtr<bool> mIsReceivedDisappearNotification;
    ParamPtr<bool> mIsReceivedPreDisappearNotification;
    ParamPtr<bool> mIsReceivedDamagedDisappearNotification;
    uint8_t mNotActiveChild;
    uint8_t mNoneChild;
    uint8_t mAppearChild;
    uint8_t mDisappearChild;
    uint8_t mDummyChild;
    uint8_t mBattleStartDisappearChild;
};

class SelectorSkullwalltulaSchedule : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mReserved20[0x38];
    ParamPtr<float> mAlertAng;
    ParamPtr<float> mAlertTargetVelocity;
    ParamPtr<float> mAlertAttackTime;
    ParamPtr<float> mAlertAddCountTargetMove;
    ParamPtr<float> mAlertAddCountTargetStop;
    ParamPtr<float> mStruggleDistance;
    ParamPtr<float> mAlartMinDuration;
    ParamPtr<float> mAlartHoldTime;
    uint8_t mWaitChild;
    uint8_t mAlertChild;
    uint8_t mAttackChild;
    uint8_t mBackChild;
    uint8_t mStruggleChild;
};

}  // namespace game::ai
