#pragma once

#include <stdint.h>

namespace game {

struct FixedSlabWork {
    uint64_t mHeadValue;
    uint32_t mState;
    uint32_t mPad0C;
    uint64_t mSlots[5];
    uint32_t mCount;
    uint32_t mPad3C;
    uint32_t mFlags;
    uint8_t mReady;

    void resetWork();
};

}  // namespace game
