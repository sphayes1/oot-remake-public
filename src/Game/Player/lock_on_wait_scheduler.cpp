#include "game/player/lockOnWaitScheduler.h"

namespace game::player {

bool LockOnWaitScheduler::chooseChild() {
    auto* player = playerState();
    auto* actor = actorState();
    const float magnitude = player->inputMagnitude;
    if (actor->shouldEnterSwim()) [[unlikely]]
        return selectChild(mSwim);
    if (actor->shouldCheckBoots()) [[unlikely]]
        return selectChild(actor->swimWithBoots() ? mSwim : mBootsChange);
    if (actor->shouldEnterClimb()) [[unlikely]]
        return selectChild(mClimb);
    if (actor->shouldEnterClimbLadder()) [[unlikely]]
        return selectChild(mClimbLadder);
    if (actor->shouldEnterCliffHold()) [[unlikely]]
        return selectChild(mCliffHold);
    if (actor->shouldEnterFall()) [[unlikely]]
        return selectChild(mFall);
    if (actor->shouldEnterSlide(false)) [[unlikely]]
        return selectChild(mSlide);
    if (actor->shouldEnterCrouch()) [[unlikely]]
        return selectChild(mCrouch);
    if (actor->shouldEnterThrowObject()) [[unlikely]]
        return selectChild(mThrowObject);
    if (actor->shouldEnterPutObject()) [[unlikely]]
        return selectChild(mPutObject);
    if (actor->shouldEnterChargeAttack(false)) [[unlikely]] {
        player->attackFlags |= 1u << 15;
        return selectChild(mChargeAttack);
    }
    if (actor->shouldEnterBasicAttack(false)) [[unlikely]]
        return selectChild(mBasicAttack);
    if (actor->shouldEnterBasicAttackCharge(false)) [[unlikely]]
        return selectChild(mBasicAttackCharge);
    if (actor->shouldEnterRangedAttack()) [[unlikely]]
        return selectChild(mRangedAttack);
    if (actor->shouldEnterHookshot()) [[unlikely]]
        return selectChild(mHookshot);
    if (actor->shouldEnterWaterDive()) [[unlikely]]
        return selectChild(mWaterDive);
    if (player->actionMode == 2 || player->actionMode == 3) [[likely]] {
        if (actor->shouldEnterJumpAttack(false)) [[unlikely]]
            return selectChild(mJumpAttack);
    }
    if (magnitude <= __FLT_EPSILON__) [[likely]] {
        if (actor->shouldEnterSideStep((player->actionFlags >> 26) & 1)) [[unlikely]]
            return selectChild(mSideStep);
        if (actor->shouldEnterBackFlip((player->actionFlags >> 26) & 1, false)) [[unlikely]]
            return selectChild(mBackFlip);
    }
    // Pre-lift shares the cold dispatch path with the stationary movement actions.
    if (__builtin_expect_with_probability(actor->shouldEnterPreLift(), true, 0.0004995))
        return selectChild(mPreLift);
    if (actor->shouldEnterWalk()) [[likely]]
        return selectChild(mWalk);
    if (actor->shouldEnterStepOn())
        return selectChild(mStepOn);
    if (actor->shouldEnterWalkBeforeRide())
        return selectChild(mWalkBeforeRide);
    if (actor->shouldEnterRide())
        return selectChild(mRide);
    if (actor->shouldEnterGrabPushPull())
        return selectChild(mGrabPushPull);
    if (actor->shouldEnterOpenDoor())
        return selectChild(mOpenDoor);
    if (actor->shouldEnterCrawl())
        return selectChild(mCrawl);
    if (actor->shouldEnterPlayMusic())
        return selectChild(mPlayMusic);
    if (actor->shouldEnterShowItem())
        return selectChild(mShowItem);
    if (actor->shouldEnterRolling(true, false, false))
        return selectChild(mRolling);
    if (actor->shouldEnterUseItem())
        return selectChild(mUseItem);
    if (actor->shouldEnterUseEmptyBottle())
        return selectChild(mUseEmptyBottle);
    if (actor->shouldEnterUseDinFire())
        return selectChild(mUseDinFire);
    if (actor->shouldEnterUseWarpItem())
        return selectChild(mUseWarpItem);
    if (actor->shouldEnterUseNayruLove())
        return selectChild(mUseNayruLove);
    if (actor->shouldEnterUseScrubBusinessSeed())
        return selectChild(mUseScrubBusinessSeed);
    if (actor->shouldEnterFishing())
        return selectChild(mFishing);
    if (actor->shouldEnterLockOnMove(true, true))
        return selectChild(mLockOnMove);
    if (actor->shouldEnterLockOnWait())
        return selectChild(mLockOnWait);
    if (player->keepCurrentAction(2))
        return false;
    return selectChild(mWait);
}

}  // namespace game::player
