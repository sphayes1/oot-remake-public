#pragma once

#include <stdint.h>

namespace game {
namespace ai {

struct PlayerActionFlagsSub {
    uint8_t mFlags;
};

struct PlayerActionFloatSub {
    float mValue;
};

struct PlayerActionSlice {
    void* mPtr;
    uint32_t mCount;
};

struct PlayerActionBlackboard {
    uint8_t mPad00[0x50];
    PlayerActionFlagsSub* mFlagsSub;
    uint8_t mPad58[0x38];
    PlayerActionFloatSub* mFloatSub;
    uint8_t mPad98[0xe57 - 0x98];
    uint8_t mSelectorFlagA;
    uint8_t mPadE58[2];
    uint8_t mSelectorFlagB;
    uint8_t mPadE5B[0x1790 - 0xe5b];
    void* mSlicePtr;
    uint32_t mSliceCount;
};

static_assert(__builtin_offsetof(PlayerActionBlackboard, mSelectorFlagA) == 0xe57, "mSelectorFlagA offset");
static_assert(__builtin_offsetof(PlayerActionBlackboard, mSelectorFlagB) == 0xe5a, "mSelectorFlagB offset");
static_assert(__builtin_offsetof(PlayerActionBlackboard, mSlicePtr) == 0x1790, "mSlicePtr offset");

struct PlayerActionCtrl {
    uint8_t mPad00[0x358];
    PlayerActionBlackboard* mBlackboard;
};

struct PlayerActionLevel2 {
    uint8_t mPad00[0x270];
    PlayerActionCtrl* mCtrl;
};

struct PlayerActionLevel1 {
    uint8_t mPad00[0x1f0];
    PlayerActionLevel2* mLevel2;
};

struct PlayerActionRoot {
    uint8_t mPad00[0x8];
    PlayerActionLevel1* mLevel1;
};

struct ExecutePlayerRolling {
    float getRollParam() const;
    bool isRollingFlagSet() const;

    uint8_t mPad00[0x8];
    PlayerActionRoot* mRoot;
};

struct ExecutePlayerBasicAttack {
    float getAttackParam() const;
    PlayerActionSlice getAttackSlice() const;

    uint8_t mPad00[0x8];
    PlayerActionRoot* mRoot;
};

struct SelectorPlayerSideStep {
    bool isSideStepReadyA() const;
    bool isSideStepReadyB() const;

    uint8_t mPad00[0x8];
    PlayerActionRoot* mRoot;
};

}  // namespace ai
}  // namespace game
