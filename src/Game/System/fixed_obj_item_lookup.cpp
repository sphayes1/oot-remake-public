#include "game/gameFixedObjItemLookup.h"

namespace game {

uint16_t FixedObjItemArray::getElementTag(int32_t index) const {
    if (index < 0 || index >= mCount) {
        return 0xffffu;
    }
    const uint8_t* ptr = reinterpret_cast<const uint8_t*>(mEntries[static_cast<uint32_t>(index)].mPtr);
    return *reinterpret_cast<const uint16_t*>(ptr + 0xc2);
}

}  // namespace game
