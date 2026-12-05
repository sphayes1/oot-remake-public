#pragma once

#include <stdint.h>

namespace game {

struct PackedSlotEntry {
    double mPrimary;
    double mSecondary;
    double mTertiary;
    double mQuaternary;
};

struct PackedSlotControlBits {
    uint32_t mEnabled : 1;
    uint32_t mReservedLow : 2;
    uint32_t mMode : 2;
    uint32_t mReservedMid : 3;
    uint32_t mDirty : 1;
    uint32_t mReservedHigh : 9;
    uint32_t mCount : 3;
};

struct PackedSlotTable {
    void setPrimaryValue(int32_t index, double value);
    double getPrimaryValue(int32_t index, double fallbackValue) const;
    void setTertiaryValue(int32_t index, double value);

    uint8_t mPad00[0x28];
    void* mOwnerPtr;
    uint8_t mPad30[0x8];
    PackedSlotEntry* mEntries;
    uint8_t mPad40[0x18];
    uint32_t mPackedFlags;
};

struct PackedSlotControl {
    void setPrimaryFlag(bool enabled);
    void setOwnerPtr(void* ptr);

    uint8_t mPad00[0x28];
    void* mOwnerPtr;
    uint8_t mPad30[0x28];
    PackedSlotControlBits mBits;
};

struct PackedSlotModeControl {
    void setSlotMode(uint32_t mode);

    uint8_t mPad00[0x58];
    uint32_t mPackedFlags;
};

static_assert(__builtin_offsetof(PackedSlotControl, mBits) == 0x58, "mBits offset");
static_assert(__builtin_offsetof(PackedSlotModeControl, mPackedFlags) == 0x58, "mPackedFlags offset");

}  // namespace game
