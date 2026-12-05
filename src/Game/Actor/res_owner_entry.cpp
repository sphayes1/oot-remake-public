#include "game/gameResOwnerEntry.h"

namespace game {

const void* ResOwnerEntryLookup::findEntryData(int32_t index) const {
    const ResOwnerDataBlock* res = mResource;
    const ResOwnerHeader* header = res->mHeader;
    const auto* entries =
        reinterpret_cast<const ResOwnerTableEntry*>(reinterpret_cast<const uint8_t*>(header) + 0x38);
    int32_t offset = entries[index + header->mIndexBase].mOffset;
    const uint8_t* base = res->mBase;
    int32_t rel = *reinterpret_cast<const int32_t*>(base + 0x24);
    return base + rel + offset;
}

}  // namespace game
