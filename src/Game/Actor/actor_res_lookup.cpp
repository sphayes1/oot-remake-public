#include "game/gameActorResOwner.h"

namespace game {

const uint8_t* ResOwner::lookupE8(int32_t idx) const {
    if (!mEnabled) {
        return nullptr;
    }
    if (mFlagsE8) {
        uint32_t fIdx = (static_cast<uint32_t>(idx) < mCountE0) ? static_cast<uint32_t>(idx) : 0u;
        if (mFlagsE8[static_cast<int32_t>(fIdx)].mState >= 0) {
            return nullptr;
        }
    }
    const ResHolder* holder = mHolder;
    const ResSubHeader* hdr = holder->mHeader;
    uint32_t baseIdx = hdr->mBase32;
    const ResSlotEntry* slots = hdr->mSlots;
    int32_t raw = slots[idx + static_cast<int32_t>(baseIdx)].mRaw;
    if (raw >= 0) {
        return nullptr;
    }
    uint64_t slotIdx = (static_cast<uint32_t>(raw) >> 24) & 0x7fu;
    const uint8_t* base = reinterpret_cast<const uint8_t*>(slots) +
                          (static_cast<uint64_t>(hdr->mBase30) + baseIdx) * 8 +
                          hdr->mOff2C +
                          static_cast<uint64_t>(hdr->mCount28) * 12;
    const ResRelEntry* entries = reinterpret_cast<const ResRelEntry*>(base);
    const ResData* data = holder->mData;
    int64_t rel1 = entries[slotIdx].mRel;
    int64_t rel2 = data->mRel24;
    return reinterpret_cast<const uint8_t*>(data) + rel2 + rel1;
}

}  // namespace game
