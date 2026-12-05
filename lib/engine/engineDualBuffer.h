#pragma once

#include <stdint.h>

#include "sead/container/seadBuffer.h"

namespace engine {

struct DualBuffer12Holder {
    using Elem = sead::BufferElem<12>;

    uint8_t pad00[0x288];
    int32_t mSizeA;
    Elem* mBufA;
    int32_t mSizeB;
    Elem* mBufB;

    void allocBuffers(int size, void* heap);
};

}  // namespace engine
