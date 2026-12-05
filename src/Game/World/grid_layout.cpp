#include "game/gameGridLayout.h"

namespace game {

int32_t GridLayoutConfig::calcLastSlotIndex(int32_t maxCount) const {
    int32_t cols = mCols;
    if (mFlags & 1u) {
        int32_t page = mRows * cols;
        int32_t quotient = maxCount / page;
        int32_t remainder = maxCount % page;
        int32_t clamped = (cols < remainder) ? cols : remainder;
        return quotient * cols + clamped - 1;
    }
    int32_t limit = (cols < maxCount) ? cols : maxCount;
    return limit - 1;
}

int32_t GridLayoutConfig::calcCellIndex(int32_t row, int32_t col) const {
    if ((row | col) < 0) {
        return -1;
    }
    if ((mFlags & 1u) == 0) {
        if (col >= mCols) {
            return -1;
        }
        return row * mCols + col;
    }
    if (row >= mRows) {
        return -1;
    }
    int32_t pageRow = col / mCols;
    int32_t colOffset = col % mCols;
    return (pageRow * mRows + row) * mCols + colOffset;
}

void GridLayoutConfig::setPagingFlagA(bool enabled) {
    mFlags = (enabled ? 2u : 0u) | (mFlags & ~2u);
}

void GridLayoutConfig::setPagingFlagB(bool enabled) {
    mFlags = (enabled ? 4u : 0u) | (mFlags & ~4u);
}

void GridLayoutConfig::setPagingFlagC(bool enabled) {
    mFlags = (enabled ? 8u : 0u) | (mFlags & ~8u);
}

}  // namespace game
