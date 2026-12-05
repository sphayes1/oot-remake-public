#pragma once

#include <stdint.h>

namespace game {

struct ResOwnerHeader {
    uint8_t mPad00[2];
    uint16_t mIndexBase;
    uint8_t mRest[0x34];
};

struct ResOwnerDataBlock {
    uint8_t mPad00[0x10];
    const uint8_t* mBase;
    uint8_t mPad18[0x18];
    const ResOwnerHeader* mHeader;
};

struct ResOwnerTableEntry {
    uint32_t mTag;
    int32_t mOffset;
};

struct ResOwnerEntryLookup {
    const void* findEntryData(int32_t index) const;

    uint8_t mPad00[0x110];
    const ResOwnerDataBlock* mResource;
};

}  // namespace game
