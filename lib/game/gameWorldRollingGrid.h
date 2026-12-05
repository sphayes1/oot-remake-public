#pragma once

#include "game/gameWorldGridSnap.h"

#include <stdint.h>

namespace game {

struct WorldGridPoint {
    int x, y, z;
};

struct WorldTagCell {
    uint32_t value;
    uint8_t flags;
};

static_assert(sizeof(WorldTagCell) == 8);

template <typename Cell>
class WorldRollingGrid {
public:
    Cell* getCell(int x, int y, int z) const;
    static WorldGridPoint getCoordinates(const GridVec3f& position, float cellSize);

private:
    int mCount;
    Cell* mCells;
    int mWidth;
    uint32_t mReserved14;
    float mCellSize;
    int mMask;
    WorldGridPoint mCenter;
    WorldGridPoint mOffset;
    uint8_t mNeedsCenter;
    uint8_t mPowerOfTwo;
};

static_assert(sizeof(WorldRollingGrid<WorldTagCell>) == 0x40);
static_assert(sizeof(WorldRollingGrid<uint8_t>) == 0x40);

}  // namespace game
