#pragma once

#include <stdint.h>

namespace game {

struct ActorSightParam {
    float calcDistance2D() const;

    uint8_t mPad00[0x138];
    float mDeltaX;
    float mDeltaY;
};

}  // namespace game
