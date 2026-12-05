#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct CountdownBank {
    static constexpr unsigned TimerCount = 12;

    uint8_t storage00[0x10];
    float timers[TimerCount];
    uint8_t storage40[8];
    bool active;
    bool expired;

    // Returns whether the bank's activity changed on this update.
    bool update(float delta, bool pauseGroupA, bool pauseGroupB);
};

static_assert(offsetof(CountdownBank, timers) == 0x10);
static_assert(offsetof(CountdownBank, active) == 0x48);
static_assert(offsetof(CountdownBank, expired) == 0x49);

}  // namespace game
