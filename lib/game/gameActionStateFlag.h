#pragma once

#include <stdint.h>

namespace game {

struct ActionStateItem {
    uint8_t mPad00[0xde];
    uint8_t mKind;
};

struct ActionStateWorld {
    uint8_t mPad00[0x358];
    uint8_t* mMember;
    uint8_t mStateStorage[0x78];
    void* mStateCollection;
};

static_assert(__builtin_offsetof(ActionStateWorld, mMember) == 0x358, "mMember offset");
static_assert(__builtin_offsetof(ActionStateWorld, mStateCollection) == 0x3d8, "mStateCollection offset");

struct ActionStateHolder {
    uint8_t mPad00[0x270];
    ActionStateWorld* mWorld;
};

struct ActionStateBlackboard {
    uint8_t mPad00[0x1f0];
    ActionStateHolder* mHolder;
};

struct ActionStateOwner {
    uint8_t mPad00[0x8];
    ActionStateBlackboard* mBlackboard;
};

struct ActionStateChecker {
    bool checkStateKind() const;

    uint8_t mPad00[0x8];
    ActionStateOwner* mOwner;
};

}  // namespace game
