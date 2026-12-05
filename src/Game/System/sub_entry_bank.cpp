#include "game/gameSubEntryBank.h"

namespace game {

bool SubEntryBank::findSubB(SubEntryLookupOut* out, uint32_t key, int32_t subIdx) const noexcept {
    int32_t rawIdx;
    if (!asMap()->findWhileNe(key, &rawIdx)) {
        return false;
    }
    const SubEntryInfo* e = getEntry(rawIdx);
    int32_t n = e->subCount;
    if (n == 1) {
        out->hasSub = false;
        out->entry = e;
        out->subIndex = 0;
        return true;
    }
    if (subIdx < 0 || subIdx >= n) {
        return false;
    }
    out->entry = e;
    out->subIndex = subIdx;
    out->hasSub = true;
    return true;
}

}  // namespace game
