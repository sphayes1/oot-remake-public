#pragma once

#include <stdint.h>

namespace engine {

struct AtomicWorkState {
    void writeVectorAndMark(const uint32_t* vecWords);
    void writeScalarAndMark(float value);

    uint8_t mPad00[0x218];
    uint32_t mAtomicFlags;
    uint8_t mPad21C[0x1c];
    uint64_t mVecLow;
    uint32_t mVecHigh;
    uint8_t mPad244[0xa4];
    float mScalarValue;
};

static_assert(__builtin_offsetof(AtomicWorkState, mAtomicFlags) == 0x218, "mAtomicFlags offset");
static_assert(__builtin_offsetof(AtomicWorkState, mVecLow) == 0x238, "mVecLow offset");
static_assert(__builtin_offsetof(AtomicWorkState, mScalarValue) == 0x2e8, "mScalarValue offset");

}  // namespace engine
