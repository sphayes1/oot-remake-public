#pragma once

#include <stdint.h>

namespace game {

struct EnvSystemClock {
    uint8_t mPad00[0x1c];
    float mDeltaTime;
};

struct EnvClockMonitor {
    void advanceTick();

    uint8_t mPad00[0x8];
    float mElapsedTime;
};

}  // namespace game
