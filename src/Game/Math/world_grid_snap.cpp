#include "game/gameWorldGridSnap.h"

namespace game {

namespace {

inline float floorNotGe(float x) {
    int32_t i = static_cast<int32_t>(x);
    if (x != static_cast<float>(i) && !(x >= 0.0f)) {
        --i;
    }
    return static_cast<float>(i);
}

inline float snapAxis(float value, float scale, float half) {
    float cell = floorNotGe(value / 250.0f) * 250.0f - 3.0f;
    float local = floorNotGe((value - cell) / scale) * scale + cell;
    return half + local;
}

}  // namespace

GridVec3f snapWorldGridPoint(const GridVec3f* pos, int32_t shift) {
    int32_t step = 1 << shift;
    float scale = static_cast<float>(step);
    float half = static_cast<float>(step) * 0.5f;
    return GridVec3f{
        snapAxis(pos->x, scale, half),
        snapAxis(pos->y, scale, half),
        snapAxis(pos->z, scale, half),
    };
}

}  // namespace game
