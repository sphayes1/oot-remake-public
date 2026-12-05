#pragma once

#include "game/ai/gameAiNode.h"
#include "sead/prim/seadSafeString.h"

namespace game::ai {

struct CombatActionFlags {
    uint8_t state[0x30];
    uint32_t primary[4];
    uint32_t secondary[4];
};

struct CombatActor;
struct CombatAction {
    uint8_t state[0x58];
    CombatActionFlags* flags;
};
struct CombatActionEntry {
    CombatAction* action;
    uint8_t state[0x40];
};
struct CombatActionTable {
    uint8_t state[0x20];
    CombatActionEntry* entries;
};
struct CombatActionResource {
    uint8_t state[0x18];
    CombatActionTable* table;
};
struct CombatActionList {
    uint8_t state[0x18];
    CombatActionResource* resource;
};

struct PlayerCombatState {
    uint8_t state00[0x18];
    CombatActor* owner;
    uint8_t state20[0x30];
    const uint64_t* inputFlags;
    uint8_t state58[0x238 - 0x58];
    sead::BufferedSafeString animation;
    uint8_t state248[0x7d8 - 0x248];
    int32_t weaponMode;
    uint8_t state7dc[0xe3c - 0x7dc];
    uint32_t chargeFlags;
    uint8_t stateE40[0xc];
    uint32_t weaponFlags;
    uint32_t guardFlags;
    uint32_t stateE54;
    uint32_t reactionFlags;
    uint8_t stateE5c[0xfe0 - 0xe5c];
    uint32_t actionIndex;
    uint8_t stateFe4[0x13d0 - 0xfe4];
    uint8_t jumpFlags;
    uint8_t state13d1[0x18e8 - 0x13d1];
    float jumpAttackValue;
    uint8_t state18ec[0x1c74 - 0x18ec];
    int32_t actionMode;
};
static_assert(__builtin_offsetof(PlayerCombatState, animation) == 0x238);
static_assert(__builtin_offsetof(PlayerCombatState, actionMode) == 0x1c74);

struct CombatModes {
    uint8_t state00[0x54];
    uint32_t activeMode;
};

struct CombatController {
    uint8_t state00[0x40];
    CombatActionList* actionList;
    uint8_t state48[0x188 - 0x48];
    CombatModes* modes;
    uint8_t state190[0x358 - 0x190];
    PlayerCombatState* player;
};

struct CombatActor {
    uint8_t state[0x270];
    CombatController* controller;
};

struct CombatGraph {
    uint8_t state[0x1f0];
    CombatActor* actor;
};

struct CombatContext {
    uint8_t state[8];
    CombatGraph* graph;
};

}  // namespace game::ai
