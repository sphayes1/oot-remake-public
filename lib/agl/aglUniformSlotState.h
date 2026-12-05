#pragma once

#include <stdint.h>

namespace agl {

struct UniformSlotEntry {
    uint8_t mPad00[0xe];
    uint8_t mBit;    // +0x0e
    uint8_t mFlags;  // +0x0f
};
static_assert(sizeof(UniformSlotEntry) == 0x10, "UniformSlotEntry size");

struct UniformSlotArrayHolder {
    uint64_t mPad00;
    UniformSlotEntry* mSlotsA;  // +0x08
};

struct UniformSlotState {
    uint8_t mPad00[0x10];
    UniformSlotArrayHolder* mHolder;  // +0x10
    uint8_t mPad18[0x10];
    const uint8_t* mIndices;          // +0x28
    uint8_t mPad30[0x2c];
    uint8_t mFlag5c;                  // +0x5c

    void activateIndexedSlots();
};

}  // namespace agl
