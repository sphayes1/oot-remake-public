#pragma once

#include <stdint.h>

namespace game {

struct FixedObjItemArray {
    struct Entry {
        void* mPtr;
        uint8_t mPad[0x40];
    };

    uint16_t getElementTag(int32_t index) const;

    uint8_t mPad00[0x18];
    int32_t mCount;
    uint32_t mPad1C;
    Entry* mEntries;
};

}  // namespace game
