#pragma once

#include "game/player/playerTransition.h"

namespace game::player {

class LockOnWaitScheduler : public PlayerTransitionScheduler {
public:
    bool chooseChild();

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
static_assert(sizeof(LockOnWaitScheduler) == sizeof(ai::SelectorPlayerSchedulerLockOnWait));

}  // namespace game::player
