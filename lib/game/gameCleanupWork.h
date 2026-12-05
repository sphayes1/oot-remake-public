#pragma once

#include <stdint.h>

namespace game {

struct CleanupWorkBuffer {
    void releaseBuffer();

    uint8_t mPad00[0x68];
    void* mPtr;
};

}  // namespace game
