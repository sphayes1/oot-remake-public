#include "game/player/crouchGuardScheduler.h"

namespace game::player {

bool CrouchGuardScheduler::chooseChild() {
    auto* player = playerState();
    auto* actor = actorState();
    if (actor->shouldEnterSwim()) [[likely]]
        return selectChild(mSwim);
    if (actor->shouldEnterCliffHold())
        return selectChild(mCliffHold);
    if (actor->shouldEnterFall())
        return selectChild(mFall);
    if (actor->shouldEnterSlide(false))
        return selectChild(mSlide);
    if (actor->shouldEnterSideStep(false))
        return selectChild(mSideStep);
    if (actor->shouldEnterBackFlip(false, false))
        return selectChild(mBackFlip);
    if (actor->shouldEnterJump(false))
        return selectChild(mJump);
    if (actor->shouldEnterPreLift())
        return selectChild(mPreLift);
    if (actor->shouldEnterChargeAttack(false)) {
        player->attackFlags |= 1u << 15;
        return selectChild(mChargeAttack);
    }
    if (actor->shouldEnterBasicAttack(false))
        return selectChild(mBasicAttack);
    if (actor->shouldEnterBasicAttackCharge(false))
        return selectChild(mBasicAttackCharge);
    if (actor->shouldEnterRangedAttack())
        return selectChild(mRangedAttack);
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
    if (actor->shouldEnterUseScrubBusinessSeed())
        return selectChild(mUseScrubBusinessSead);
    if (actor->shouldEnterUseDinFire())
        return selectChild(mUseDinFire);
    if (actor->shouldEnterUseWarpItem())
        return selectChild(mUseWarpItem);
    if (actor->shouldEnterUseNayruLove())
        return selectChild(mUseNayruLove);
    if (actor->shouldEnterLockOnMove(true, true))
        return selectChild(mLockOnMove);
    if (player->flags & 0x80002) [[likely]] {
        return selectChild(actor->shouldEnterLockOnWait() ? mLockOnWait : mWait);
    }
    if (actor->shouldSelectWait()) {
        return selectChild(actor->shouldEnterLockOnWait() ? mLockOnWait : mWait);
    }
    if (actor->shouldEnterCrouch())
        return false;
    if (actor->shouldEnterWalk())
        return selectChild(mWalk);
    return selectChild(mWait);
}

}  // namespace game::player
