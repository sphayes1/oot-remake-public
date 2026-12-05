#pragma once

#include "game/ai/playerScheduler.h"

namespace game::player {

struct PlayerTransitionState {
    uint8_t pad00[0x20];
    uint32_t flags;
    uint8_t pad24[0xe14];
    uint32_t attackFlags;
    uint32_t padE3c;
    uint32_t actionFlags;
    uint8_t padE44[0x79c];
    float inputMagnitude;
    uint8_t pad15e4[0x690];
    uint32_t actionMode;

    bool keepCurrentAction(int mode);
};
static_assert(__builtin_offsetof(PlayerTransitionState, attackFlags) == 0xe38);
static_assert(__builtin_offsetof(PlayerTransitionState, inputMagnitude) == 0x15e0);
static_assert(__builtin_offsetof(PlayerTransitionState, actionMode) == 0x1c74);

struct ActorActionState {
    bool shouldCheckBoots();
    bool swimWithBoots();
    bool shouldEnterSwim();
    bool shouldEnterClimb();
    bool shouldEnterClimbLadder();
    bool shouldEnterCliffHold();
    bool shouldEnterFall();
    bool shouldEnterSlide(bool);
    bool shouldEnterCrouch();
    bool shouldEnterThrowObject();
    bool shouldEnterPutObject();
    bool shouldEnterChargeAttack(bool);
    bool shouldEnterBasicAttack(bool);
    bool shouldEnterBasicAttackCharge(bool);
    bool shouldEnterRangedAttack();
    bool shouldEnterHookshot();
    bool shouldEnterWaterDive();
    bool shouldEnterJumpAttack(bool);
    bool shouldEnterSideStep(bool);
    bool shouldEnterBackFlip(bool, bool);
    bool shouldEnterPreLift();
    bool shouldEnterWalk();
    bool shouldEnterStepOn();
    bool shouldEnterWalkBeforeRide();
    bool shouldEnterRide();
    bool shouldEnterGrabPushPull();
    bool shouldEnterOpenDoor();
    bool shouldEnterCrawl();
    bool shouldEnterPlayMusic();
    bool shouldEnterShowItem();
    bool shouldEnterRolling(bool, bool, bool);
    bool shouldEnterUseItem();
    bool shouldEnterUseEmptyBottle();
    bool shouldEnterUseDinFire();
    bool shouldEnterUseWarpItem();
    bool shouldEnterUseNayruLove();
    bool shouldEnterUseScrubBusinessSeed();
    bool shouldEnterFishing();
    bool shouldEnterLockOnMove(bool, bool);
    bool shouldEnterLockOnWait();
    bool shouldEnterJump(bool);
    bool shouldSelectWait();
};

class PlayerTransitionScheduler : public ai::PlayerSchedulerNode {
protected:
    PlayerTransitionState* playerState();
    ActorActionState* actorState();
    bool selectChild(uint8_t index);
};

}  // namespace game::player
