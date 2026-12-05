#include "game/gameActorResLookupExt.h"

namespace game {

const uint8_t* ResOwnerSlotExt::lookupSecondarySlot(const ResOwner* owner, int32_t index) {
    if (!owner->mEnabled) {
        return nullptr;
    }
    if (owner->mFlags88) {
        uint32_t fIdx = (static_cast<uint32_t>(index) < owner->mCount80) ? static_cast<uint32_t>(index) : 0u;
        if (owner->mFlags88[static_cast<int32_t>(fIdx)].mState >= 0) {
            return nullptr;
        }
    }
    const ResHolder* holder = owner->mHolder;
    const ResSubHeader* hdr = holder->mHeader;
    const uint8_t* h = reinterpret_cast<const uint8_t*>(hdr);
    int32_t slotOff = index + *reinterpret_cast<const uint16_t*>(h + 2);
    const uint8_t* slots = h + 0x38;
    int32_t raw = *reinterpret_cast<const int32_t*>(slots + static_cast<int64_t>(slotOff) * 8);
    if (raw >= 0) {
        return nullptr;
    }
    uint64_t slotIdx = (static_cast<uint32_t>(raw) >> 24) & 0x7fu;
    uint32_t b32 = *reinterpret_cast<const uint16_t*>(h + 0x32);
    uint32_t b30 = *reinterpret_cast<const uint16_t*>(h + 0x30);
    const ResRelEntry* entries = reinterpret_cast<const ResRelEntry*>(
        slots + (static_cast<uint64_t>(b30) + b32) * 8 +
        *reinterpret_cast<const uint16_t*>(h + 0x2c) +
        static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(h + 0x28)) * 12);
    const ResData* data = holder->mData;
    int64_t rel1 = entries[slotIdx].mRel;
    int64_t rel2 = data->mRel24;
    return reinterpret_cast<const uint8_t*>(data) + rel2 + rel1;
}

}  // namespace game
