#pragma once

#include <stdint.h>

namespace game {

struct GridLayoutConfig {
    int32_t calcLastSlotIndex(int32_t maxCount) const;
    int32_t calcCellIndex(int32_t row, int32_t col) const;
    void setPagingFlagA(bool enabled);
    void setPagingFlagB(bool enabled);
    void setPagingFlagC(bool enabled);

    int32_t mRows;
    int32_t mCols;
    uint8_t mPad08[0x28];
    uint32_t mFlags;
};

static_assert(__builtin_offsetof(GridLayoutConfig, mFlags) == 0x30, "mFlags offset");

}  // namespace game
