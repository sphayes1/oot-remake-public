#include "game/gameResTableLookup.h"

namespace game {

const uint8_t* ResTableOwner::lookupTableA(int32_t index) const {
    const ResTableHolder* holder = mHolder;
    const uint8_t* header = holder->mHeader;
    const ResTableData* data = holder->mData;
    int32_t slotIndex = index + *reinterpret_cast<const uint16_t*>(header + 0x22);
    uint32_t offset =
        *reinterpret_cast<const uint32_t*>(header + 0x38 + static_cast<int64_t>(slotIndex) * 8) & 0x3fffffu;
    return reinterpret_cast<const uint8_t*>(data) + data->mBodyRelOffset + offset;
}

const uint8_t* ResTableOwner::lookupTableB(int32_t index) const {
    const ResTableHolder* holder = mHolder;
    const uint8_t* header = holder->mHeader;
    const ResTableData* data = holder->mData;
    int32_t slotIndex = index + *reinterpret_cast<const uint16_t*>(header + 0x1a);
    uint32_t offset =
        *reinterpret_cast<const uint32_t*>(header + 0x38 + static_cast<int64_t>(slotIndex) * 8) & 0x3fffffu;
    return reinterpret_cast<const uint8_t*>(data) + data->mBodyRelOffset + offset;
}

const uint8_t* ResTableOwner::lookupTableC(int32_t index) const {
    const ResTableHolder* holder = mHolder;
    const uint8_t* header = holder->mHeader;
    const ResTableData* data = holder->mData;
    int32_t slotIndex = index + *reinterpret_cast<const uint16_t*>(header + 0x2a);
    uint32_t offset =
        *reinterpret_cast<const uint32_t*>(header + 0x38 + static_cast<int64_t>(slotIndex) * 8) & 0x3fffffu;
    return reinterpret_cast<const uint8_t*>(data) + data->mBodyRelOffset + offset;
}

}  // namespace game
