#include "engine/engineAtomicWorkState.h"

namespace engine {

void AtomicWorkState::writeVectorAndMark(const uint32_t* vecWords) {
    uint64_t low = *reinterpret_cast<const uint64_t*>(vecWords);
    uint32_t high = vecWords[2];
    mVecHigh = high;
    mVecLow = low;
    __atomic_fetch_or(&mAtomicFlags, 1u, __ATOMIC_RELAXED);
}

void AtomicWorkState::writeScalarAndMark(float value) {
    mScalarValue = value;
    __atomic_fetch_or(&mAtomicFlags, 1u, __ATOMIC_RELAXED);
}

}  // namespace engine
