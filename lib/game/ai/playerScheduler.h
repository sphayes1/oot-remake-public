#pragma once

#include "game/ai/gameAiNode.h"
#include "sead/prim/seadSafeString.h"

namespace game::ai {

struct ActionParameter;

class PlayerSchedulerNode {
protected:
    void bindParameter(const sead::SafeString& name, ParamPtr<ActionParameter>& out, bool required = true);
    void bindParameter(const sead::SafeString& name, ParamPtr<bool>& out, bool required = true);
    uint8_t findChildIndex(const sead::SafeString& name, bool required = true);

private:
    void* mVtable;
    AiNodeBase mNode;
};
static_assert(sizeof(PlayerSchedulerNode) == 0x20);

class SelectorPlayerSchedulerMain : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mNone;
    uint8_t mWait;
    uint8_t mJump;
    uint8_t mLand;
    uint8_t mFall;
    uint8_t mWalk;
    uint8_t mLockOnWait;
    uint8_t mLockOnMove;
    uint8_t mBasicAttack;
    uint8_t mClamber;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mCharge;
    uint8_t mChargeAttack;
    uint8_t mPreLift;
    uint8_t mLDamageStandUp;
    uint8_t mThrowObject;
    uint8_t mPutObject;
    uint8_t mClimb;
    uint8_t mSlide;
    uint8_t mSlideLand;
    uint8_t mSwim;
    uint8_t mJumpAttack;
    uint8_t mDodgeAttack;
    uint8_t mClimbLadder;
    uint8_t mRide;
    uint8_t mWaterDive;
    uint8_t mGetOff;
    uint8_t mSlippingDown;
    uint8_t mBreakFrozen;
    uint8_t mAnimalGlide;
    uint8_t mOpenDoor;
    uint8_t mRideJump;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mCliffHoldJump;
    uint8_t mCliffHold;
    uint8_t mRangedAttack;
    uint8_t mGrabPushPull;
    uint8_t mUseItem;
    uint8_t mCrouch;
    uint8_t mHookshotShoot;
    uint8_t mShowItem;
    uint8_t mUseDinFire;
    uint8_t mBootsChange;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mFishing;
    uint8_t mUseScrubBusinessSeed;
    uint8_t mStepOn;
    uint8_t mReleaseRestraint;
    uint8_t mUseEmptyBottle;
    uint8_t mWalkBeforeRide;
};

class SelectorPlayerSchedulerWait : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mWait;
    uint8_t mJump;
    uint8_t mWalk;
    uint8_t mLockOnWait;
    uint8_t mFall;
    uint8_t mClamber;
    uint8_t mCliffHoldJump;
    uint8_t mBasicAttackCharge;
    uint8_t mBasicAttack;
    uint8_t mRangedAttack;
    uint8_t mPreLift;
    uint8_t mThrowObject;
    uint8_t mPutObject;
    uint8_t mSlide;
    uint8_t mSwim;
    uint8_t mChargeAttack;
    uint8_t mRide;
    uint8_t mClimb;
    uint8_t mClimbLadder;
    uint8_t mOpenDoor;
    uint8_t mLockOnMove;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mGrabPushPull;
    uint8_t mUseItem;
    uint8_t mCrouch;
    uint8_t mHookshotShoot;
    uint8_t mShowItem;
    uint8_t mUseDinFire;
    uint8_t mBootsChange;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mFishing;
    uint8_t mUseScrubBusinessSeed;
    uint8_t mCliffHold;
    uint8_t mStepOn;
    uint8_t mWaterDive;
    uint8_t mUseEmptyBottle;
    uint8_t mWalkBeforeRide;
};

class SelectorPlayerSchedulerWalk : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mData20[0x10];
    uint8_t mWalk;
    uint8_t mWait;
    uint8_t mJump;
    uint8_t mFall;
    uint8_t mLockOnMove;
    uint8_t mLockOnWait;
    uint8_t mBasicAttackCharge;
    uint8_t mClamber;
    uint8_t mCliffHoldJump;
    uint8_t mPreLift;
    uint8_t mThrowObject;
    uint8_t mPutObject;
    uint8_t mSlide;
    uint8_t mClimb;
    uint8_t mSideStep;
    uint8_t mSwim;
    uint8_t mChargeAttack;
    uint8_t mClimbLadder;
    uint8_t mWaterDive;
    uint8_t mRide;
    uint8_t mOpenDoor;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mBasicAttack;
    uint8_t mRangedAttack;
    uint8_t mGrabPushPull;
    uint8_t mUseItem;
    uint8_t mHookshotShoot;
    uint8_t mShowItem;
    uint8_t mUseDinFire;
    uint8_t mBootsChange;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mFishing;
    uint8_t mUseScrubBusinessSeed;
    uint8_t mCliffHold;
    uint8_t mStepOn;
    uint8_t mUseEmptyBottle;
    uint8_t mWalkBeforeRide;
};

class SelectorPlayerSchedulerLockOnWait : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mLockOnWait;
    uint8_t mWait;
    uint8_t mLockOnMove;
    uint8_t mWalk;
    uint8_t mFall;
    uint8_t mBasicAttackCharge;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mPreLift;
    uint8_t mThrowObject;
    uint8_t mPutObject;
    uint8_t mSwim;
    uint8_t mChargeAttack;
    uint8_t mRide;
    uint8_t mClimb;
    uint8_t mClimbLadder;
    uint8_t mOpenDoor;
    uint8_t mSlide;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mBasicAttack;
    uint8_t mRangedAttack;
    uint8_t mUseItem;
    uint8_t mGrabPushPull;
    uint8_t mCrouch;
    uint8_t mHookshot;
    uint8_t mShowItem;
    uint8_t mUseDinFire;
    uint8_t mBootsChange;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mJumpAttack;
    uint8_t mFishing;
    uint8_t mUseScrubBusinessSeed;
    uint8_t mCliffHold;
    uint8_t mStepOn;
    uint8_t mWaterDive;
    uint8_t mUseEmptyBottle;
    uint8_t mWalkBeforeRide;
};

class SelectorPlayerSchedulerLockOnMove : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mLockOnMove;
    uint8_t mLockOnWait;
    uint8_t mWait;
    uint8_t mWalk;
    uint8_t mFall;
    uint8_t mBasicAttackCharge;
    uint8_t mBasicAttack;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mPreLift;
    uint8_t mThrowObject;
    uint8_t mPutObject;
    uint8_t mSwim;
    uint8_t mChargeAttack;
    uint8_t mWaterDive;
    uint8_t mRide;
    uint8_t mClimb;
    uint8_t mClimbLadder;
    uint8_t mOpenDoor;
    uint8_t mSlide;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mRangedAttack;
    uint8_t mUseItem;
    uint8_t mGrabPushPull;
    uint8_t mHookshot;
    uint8_t mShowItem;
    uint8_t mUseDinFire;
    uint8_t mBootsChange;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mJumpAttack;
    uint8_t mFishing;
    uint8_t mUseScrubBusinessSeed;
    uint8_t mCliffHold;
    uint8_t mStepOn;
    uint8_t mUseEmptyBottle;
    uint8_t mWalkBeforeRide;
};

class SelectorPlayerSchedulerCrouchGuard : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mCrouch;
    uint8_t mWait;
    uint8_t mWalk;
    uint8_t mFall;
    uint8_t mSwim;
    uint8_t mSlide;
    uint8_t mJump;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mRolling;
    uint8_t mBasicAttackCharge;
    uint8_t mBasicAttack;
    uint8_t mRangedAttack;
    uint8_t mPreLift;
    uint8_t mChargeAttack;
    uint8_t mOpenDoor;
    uint8_t mCrawl;
    uint8_t mPlayMusic;
    uint8_t mGrabPushPull;
    uint8_t mUseItem;
    uint8_t mShowItem;
    uint8_t mUseScrubBusinessSead;
    uint8_t mUseDinFire;
    uint8_t mUseWarpItem;
    uint8_t mUseNayruLove;
    uint8_t mLockOnMove;
    uint8_t mLockOnWait;
    uint8_t mCliffHold;
    uint8_t mUseEmptyBottle;
};

class SelectorPlayerSchedulerReaction : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mData20[0x4];
    uint8_t mNone;
    uint8_t mPreAbyss;
    uint8_t mPreEvent;
    uint8_t mGuard;
    uint8_t mSmallHit;
    uint8_t mMediumHit;
    uint8_t mHugeHit;
    uint8_t mGuardBreak;
    uint8_t mLandDamage;
    uint8_t mFrozen;
    uint8_t mParalyze;
    uint8_t mRestraintRideOnPlayer;
    uint8_t mRestraintRideOnEnemy;
    uint8_t mRestraintRideOnSword;
    uint8_t mGuardJustRepelled;
    uint8_t mSleepParalysis;
    uint8_t mBurning;
    uint8_t mNayruLoveGuard;
    uint8_t mNayruLoveGuardBreak;
    uint8_t mGuardBeam;
    uint8_t mCrouchGuard;
    uint8_t mPreDie;
    uint8_t mAttackCollide;
    uint8_t mGuardFaile;
    uint8_t mAbsorbShoot;
    uint8_t mGustKnockBack;
    uint8_t mStrongGustKnockBack;
    uint8_t mWeakGustKnockBack;
};

class SelectorPlayerSchedulerCharge : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mData20[0xd];
    uint8_t mCharge;
    uint8_t mWait;
    uint8_t mChargeAttack;
    uint8_t mBasicAttack;
    uint8_t mFall;
    uint8_t mSwim;
    uint8_t mJump;
    uint8_t mSideStep;
    uint8_t mBackFlip;
    uint8_t mSlide;
    uint8_t mPreLift;
    uint8_t mClimb;
    uint8_t mRide;
    uint8_t mWalk;
    uint8_t mLockOnWait;
    uint8_t mLockOnMove;
    uint8_t mCrouch;
    uint8_t mRolling;
    uint8_t mWalkBeforeRide;
    uint8_t mStepOn;
    uint8_t mGrabPushPull;
};

class ExecutePlayerCameraSwitcher : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mData20[0x20];
    ParamPtr<ActionParameter> mVariationId;
    uint8_t mNormal;
    uint8_t mGrabPushPull;
    uint8_t mGrabPushPullCapstan;
    uint8_t mCrawl;
    uint8_t mCliffHoldBack;
    uint8_t mIndoor;
    uint8_t mDoorOpenMove;
    uint8_t mPassThroughUnder;
    uint8_t mSwim;
    uint8_t mLockOn_Swim;
    uint8_t mSwimInWater;
    uint8_t mSwimDive;
    uint8_t mSwimDiveReturnWide;
    uint8_t mLockOn;
    uint8_t mForceLockOn;
    uint8_t mSituationLockOn;
    uint8_t mSituationLockOnManual;
    uint8_t mLockOnHuge;
    uint8_t mSituationLockOnHuge;
    uint8_t mSituationLockOnManualHuge;
    uint8_t mBow;
    uint8_t mBowLockOn;
    uint8_t mAbyss;
    uint8_t mClimb;
    uint8_t mKeep;
    uint8_t mNormal_Horse;
    uint8_t mLockOn_Horse;
    uint8_t mLockOnEmpty_Horse;
    uint8_t mBow_Horse;
    uint8_t mBowLockOn_Horse;
    uint8_t mBowLockOnEmpty_Horse;
    uint8_t mBoomerang;
    uint8_t mBoomerangLockOn;
    uint8_t mHookshot;
    uint8_t mHookshotLockOn;
    uint8_t mHookshotHookedAndMove;
    uint8_t mFishingRod;
    uint8_t mFishingRodLockOn;
    uint8_t mLureZoom;
    uint8_t mSinkLureZoom;
    uint8_t mCameraFix;
    uint8_t mCameraFixAtOnly;
};

class SelectorPlayerSchedulerSideStep : public PlayerSchedulerNode {
public:
    void bindChildren();

private:
    uint8_t mData20[0x10];
    ParamPtr<bool> mIsForceChangeChild;
    ParamPtr<ActionParameter> mCancelActionVerb;
    uint8_t mSideStep;
    uint8_t mWait;
    uint8_t mFall;
    uint8_t mBackFlip;
    uint8_t mSlide;
    uint8_t mSwim;
    uint8_t mJumpAttack;
    uint8_t mClimb;
    uint8_t mClamber;
    uint8_t mCliffHold;
    uint8_t mClimbLadder;
    uint8_t mRide;
    uint8_t mJump;
    uint8_t mRolling;
    uint8_t mAnimalGlide;
    uint8_t mBasicAttack;
    uint8_t mDodgeAttack;
    uint8_t mLand;
    uint8_t mCancelAction;
};

}  // namespace game::ai
