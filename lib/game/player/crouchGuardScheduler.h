#pragma once

#include "game/player/playerTransition.h"

namespace game::player {

class CrouchGuardScheduler : public PlayerTransitionScheduler {
public:
    bool chooseChild();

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
static_assert(sizeof(CrouchGuardScheduler) == sizeof(ai::SelectorPlayerSchedulerCrouchGuard));

}  // namespace game::player
