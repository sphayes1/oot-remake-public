#pragma once

#include <stdint.h>

namespace game {

struct ResTableData {
    uint8_t mPad00[0x24];
    int32_t mBodyRelOffset;
};

struct ResTableHolder {
    uint8_t mPad00[0x10];
    const ResTableData* mData;
    uint8_t mPad18[0x18];
    const uint8_t* mHeader;
};

struct ResTableOwner {
    const uint8_t* lookupTableA(int32_t index) const;
    const uint8_t* lookupTableB(int32_t index) const;
    const uint8_t* lookupTableC(int32_t index) const;

    uint8_t mPad00[0x110];
    const ResTableHolder* mHolder;
};

}  // namespace game
