#include "game/gamePackedSlotTable.h"

namespace game {

void PackedSlotTable::setPrimaryValue(int32_t index, double value) {
    int32_t count = static_cast<int32_t>((mPackedFlags >> 18) & 7u);
    if (index < count) {
        mEntries[index].mPrimary = value;
    }
}

double PackedSlotTable::getPrimaryValue(int32_t index, double fallbackValue) const {
    int32_t count = static_cast<int32_t>((mPackedFlags >> 18) & 7u);
    if (index < count) {
        return mEntries[index].mPrimary;
    }
    return fallbackValue;
}

void PackedSlotTable::setTertiaryValue(int32_t index, double value) {
    int32_t count = static_cast<int32_t>((mPackedFlags >> 18) & 7u);
    if (index < count) {
        mEntries[index].mTertiary = value;
    }
}

void PackedSlotControl::setPrimaryFlag(bool enabled) {
    if (mBits.mEnabled != enabled) {
        mBits.mEnabled = enabled;
    }
}

void PackedSlotModeControl::setSlotMode(uint32_t mode) {
    if (((mPackedFlags >> 3) & 3u) != mode) {
        mPackedFlags = (mPackedFlags & ~0x18u) | (mode << 3);
    }
}

void PackedSlotControl::setOwnerPtr(void* ptr) {
    if (!mBits.mDirty) {
        mBits.mDirty = 1;
    }
    mOwnerPtr = ptr;
}

}  // namespace game
