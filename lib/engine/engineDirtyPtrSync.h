#pragma once

#include <stdint.h>

namespace engine {

struct DirtyPtrSync {
    void setTrackedPtr(void* ptr);
    void syncDirtyBit();

    uint8_t mPad00[0x9];
    uint8_t mOuterFlags;
    uint8_t mPad0A[0x13e];
    void* mTrackedPtr;
    uint8_t mPad150[0x18];
    uint8_t mInnerFlags;
};

static_assert(__builtin_offsetof(DirtyPtrSync, mOuterFlags) == 0x9, "mOuterFlags offset");
static_assert(__builtin_offsetof(DirtyPtrSync, mTrackedPtr) == 0x148, "mTrackedPtr offset");
static_assert(__builtin_offsetof(DirtyPtrSync, mInnerFlags) == 0x168, "mInnerFlags offset");

}  // namespace engine
