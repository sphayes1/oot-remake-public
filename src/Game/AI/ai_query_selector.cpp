#include "game/ai/gameAiNode.h"

namespace game {
namespace ai {

void SelectorHorseNotRidden::vfn_31() {
    if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
        if (HorseCtrl2A0* horse = ctrl->mHorseCtrl2A0) {
            uint8_t flags = horse->mFlags4B0;
            if (flags & 1) {
                uint8_t next = flags & 0xfe;
                horse->mFlags4B0 = next;
                if (HorseActorCtrl270* ownerCtrl = horse->mOwner18->mCtrl270) {
                    HorseComponentB0* comp = ownerCtrl->mCompB0;
                    if (next == 0 && comp != nullptr) {
                        comp->mFlagsB8 &= ~4ULL;
                        comp->mFlags6c &= ~0x40000U;
                    }
                }
            }
        }
    }
    if (mFlags90 & 8) {
        if (ActorCtrl270* ctrl = mCtx->mInner08->mActorMgr1F0->mCtrl270) {
            if (HorseCtrl2A0* horse = ctrl->mHorseCtrl2A0) {
                (void)__atomic_load_n(&horse->mAtomicFlags50, __ATOMIC_RELAXED);
                __atomic_fetch_and(&horse->mAtomicFlags50, ~4U, __ATOMIC_RELAXED);
            }
        }
    }
}

template <int SlotIdx, int HdrOff>
const void* ResLookupTable::lookup(int32_t idx) const {
    if (!m120) {
        return nullptr;
    }
    const ResSlotArray& slot = mSlots[SlotIdx];
    if (slot.mItems) {
        uint32_t uidx = static_cast<uint32_t>(idx);
        const ResSlotItem& item = slot.mItems[uidx < slot.mCount ? idx : 0];
        if (item.mFlag00 >= 0) {
            return nullptr;
        }
    }
    const ResHolder110* res = mRes110;
    const ResHeader30* hdr = res->mHdr30;
    int32_t entryIdx = idx + hdr->getSlotOffset<HdrOff>();
    const ResEntry38* entries = hdr->mEntries38;
    const ResEntry38& entry = entries[entryIdx];
    if (static_cast<int32_t>(entry.mTag) >= 0) {
        return nullptr;
    }
    uint64_t subIdx = entry.mSubIdx;
    const uint8_t* afterEntries =
        reinterpret_cast<const uint8_t*>(&hdr->mEntries38[hdr->mBaseB32 + hdr->mBaseA30]);
    const ResSubEntry* tbl = reinterpret_cast<const ResSubEntry*>(
        afterEntries + hdr->mAdd2c + static_cast<uint64_t>(hdr->mCount28) * 12ULL);
    int32_t rel = tbl[subIdx].mOffset;
    const uint8_t* base = res->mBase10;
    int32_t baseOff = *reinterpret_cast<const int32_t*>(base + 0x24);
    return base + baseOff + rel;
}

template const void* ResLookupTable::lookup<0, 0x0a>(int32_t) const;
template const void* ResLookupTable::lookup<1, 0x12>(int32_t) const;
template const void* ResLookupTable::lookup<2, 0x1a>(int32_t) const;
template const void* ResLookupTable::lookup<3, 0x22>(int32_t) const;
template const void* ResLookupTable::lookup<4, 0x2a>(int32_t) const;

}  // namespace ai
}  // namespace game
