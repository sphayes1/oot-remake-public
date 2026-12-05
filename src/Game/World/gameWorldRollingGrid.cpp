#include "game/gameWorldRollingGrid.h"

namespace game {

template <typename Cell>
Cell* WorldRollingGrid<Cell>::getCell(int x, int y, int z) const {
    int cellX, cellY, cellZ, width;
    const int shiftedX = mOffset.x + x;
    if (mPowerOfTwo == 1) {
        cellX = shiftedX & mMask;
        cellZ = (mOffset.z + z) & mMask;
        cellY = (mOffset.y + y) & mMask;
        width = mWidth;
    } else {
        width = mWidth;
        cellX = (shiftedX + width) % width;
        cellZ = (mOffset.z + z + width) % width;
        cellY = (mOffset.y + y + width) % width;
    }
    const int row = cellZ + cellY * width;
    const int index = row * width + cellX;
    const unsigned count = static_cast<unsigned>(mCount);
    Cell* const cells = mCells;
    const int checked = static_cast<unsigned>(index) < count ? index : 0;
    return cells + checked;
}

template <typename Cell>
WorldGridPoint WorldRollingGrid<Cell>::getCoordinates(const GridVec3f& position, float cellSize) {
    const auto coordinate = [cellSize](float component) {
        const float value = component / cellSize;
        const int truncated = static_cast<int>(value);
        return truncated - (value != static_cast<float>(truncated) && !(value >= 0.0f));
    };
    return {coordinate(position.x), coordinate(position.y), coordinate(position.z)};
}

template WorldTagCell* WorldRollingGrid<WorldTagCell>::getCell(int, int, int) const;
template uint8_t* WorldRollingGrid<uint8_t>::getCell(int, int, int) const;
template WorldGridPoint WorldRollingGrid<WorldTagCell>::getCoordinates(const GridVec3f&, float);
template WorldGridPoint WorldRollingGrid<uint8_t>::getCoordinates(const GridVec3f&, float);

}  // namespace game
