#pragma once

#include <stdint.h>

namespace game {

struct ResFlagEntry {
    int8_t mState;
    uint8_t pad01[0x0f];
};

struct ResSlotEntry {
    int32_t mRaw;
    uint32_t mVal;
};

struct ResSubHeader {
    uint8_t pad00[0x02];
    uint16_t mBase02;
    uint8_t pad04[0x24];
    uint16_t mCount28;
    uint16_t pad2A;
    uint16_t mOff2C;
    uint16_t pad2E;
    uint16_t mBase30;
    uint16_t mBase32;
    uint8_t pad34[0x04];
    ResSlotEntry mSlots[1];
};

struct ResData {
    uint8_t pad00[0x24];
    int32_t mRel24;
};

struct ResHolder {
    uint8_t pad00[0x10];
    ResData* mData;
    uint8_t pad18[0x18];
    ResSubHeader* mHeader;
};

struct ResRelEntry {
    int32_t mRel;
    uint8_t pad04[0x0c];
};

static_assert(sizeof(ResFlagEntry) == 0x10);
static_assert(sizeof(ResSlotEntry) == 0x08);
static_assert(sizeof(ResRelEntry) == 0x10);
static_assert(__builtin_offsetof(ResSubHeader, mSlots) == 0x38);

struct ResOwner {
    uint8_t pad00[0x80];
    uint32_t mCount80;
    uint8_t pad84[0x04];
    const ResFlagEntry* mFlags88;
    uint8_t pad90[0x50];
    uint32_t mCountE0;
    uint8_t padE4[0x04];
    const ResFlagEntry* mFlagsE8;
    uint8_t padF0[0x20];
    const ResHolder* mHolder;
    uint8_t pad118[0x08];
    const void* mEnabled;

    const uint8_t* lookupE8(int32_t idx) const;
    const uint8_t* lookup88(int32_t idx) const;
};

static_assert(__builtin_offsetof(ResOwner, mFlags88) == 0x88);
static_assert(__builtin_offsetof(ResOwner, mFlagsE8) == 0xe8);
static_assert(__builtin_offsetof(ResOwner, mHolder) == 0x110);
static_assert(__builtin_offsetof(ResOwner, mEnabled) == 0x120);

}  // namespace game
