#include "engine/engineDirtyPtrSync.h"

namespace engine {

void DirtyPtrSync::setTrackedPtr(void* ptr) {
    mTrackedPtr = ptr;
    mInnerFlags |= 2u;
    mOuterFlags |= 2u;
}

void DirtyPtrSync::syncDirtyBit() {
    uint8_t flags = mInnerFlags;
    mInnerFlags = flags & ~2u;
    mOuterFlags = (mOuterFlags & ~2u) | ((flags & 1u) << 1);
}

}  // namespace engine
