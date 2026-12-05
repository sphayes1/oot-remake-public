#pragma once

#include <stdint.h>

namespace game {

struct ActorModeDetail {
    uint8_t mPad00[0x2c];
    int32_t mMode;
};

struct ActorModeQuery {
    bool isModeSix() const;
    bool isModeSixOrThree() const;

    const ActorModeDetail* mDetail;
};

}  // namespace game
