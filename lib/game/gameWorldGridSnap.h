#pragma once

#include <stdint.h>

namespace game {

struct GridVec3f {
    float x;
    float y;
    float z;
};

GridVec3f snapWorldGridPoint(const GridVec3f* pos, int32_t shift);

}  // namespace game
