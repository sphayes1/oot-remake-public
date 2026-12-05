#include "game/gameAnimationNameLookup.h"

#include "game/gameBoundedNameCompare.h"

namespace game::as {

// VA: 0x837de490
bool ResAnimGroupHolder::hasPrimaryTriggerByName(const sead::SafeString* name) const {
    const ResBinaryHeader* const hdr = header;
    const int32_t groupCount = hdr->animGroupCount;
    if (groupCount < 1) {
        return false;
    }

    const int32_t* const offsets = groupOffsets;
    const char* const query = name->cstr();

    for (int64_t g = 0; g < groupCount; ++g) {
        const auto* const grp = reinterpret_cast<const ResAnimGroupHeader*>(
            reinterpret_cast<const char*>(hdr) + offsets[g]);
        const int32_t count = grp->primaryCount;
        if (count < 1) {
            continue;
        }
        const auto* const triggers = reinterpret_cast<const ResPrimaryTrigger*>(grp + 1);
        const char* const strPool = reinterpret_cast<const char*>(hdr) + hdr->stringPoolOffset;
        for (int64_t i = 0; i < count; ++i) {
            const char* const entryName = strPool + triggers[i].nameOffset;
            if (equalBoundedNames(query, entryName)) {
                return true;
            }
        }
    }
    return false;
}

// VA: 0x837de540
bool ResAnimGroupHolder::hasSecondaryTriggerByName(const sead::SafeString* name) const {
    const ResBinaryHeader* const hdr = header;
    const int32_t groupCount = hdr->animGroupCount;
    if (groupCount < 1) {
        return false;
    }

    const int32_t* const offsets = groupOffsets;
    const char* const query = name->cstr();

    for (int64_t g = 0; g < groupCount; ++g) {
        const auto* const grp = reinterpret_cast<const ResAnimGroupHeader*>(
            reinterpret_cast<const char*>(hdr) + offsets[g]);
        const int32_t count = grp->secondaryCount;
        if (count < 1) {
            continue;
        }
        const auto* const afterPrimary =
            reinterpret_cast<const ResPrimaryTrigger*>(grp + 1) + grp->primaryCount;
        const auto* const triggers = reinterpret_cast<const ResSecondaryTrigger*>(afterPrimary);
        const char* const strPool =
            reinterpret_cast<const char*>(hdr) + hdr->stringPoolOffset;
        for (int64_t i = 0; i < count; ++i) {
            const char* const entryName = strPool + triggers[i].nameOffset;
            if (equalBoundedNames(query, entryName)) {
                return true;
            }
        }
    }
    return false;
}

// VA: 0x837e03f0
int32_t EnumTagRegistry::findEnumValueByName(const char* groupName, const char* itemName) const {
    const int32_t groupCount = activeGroupCount;
    if (groupCount < 1) {
        return 0;
    }

    for (int32_t g = 0; g < groupCount; ++g) {
        const EnumTagGroup& grp = groups[g];
        if (!equalBoundedNames(grp.groupName, groupName)) {
            continue;
        }
        const int32_t itemCount = grp.activeItemCount;
        if (itemCount < 1) {
            continue;
        }
        const uint32_t cap = static_cast<uint32_t>(grp.items.size);
        const EnumTagItem* const items = grp.items.items;
        for (int64_t i = 0; i < itemCount; ++i) {
            const int64_t safeIdx = (static_cast<uint64_t>(i) < static_cast<uint64_t>(cap)) ? i : 0;
            if (equalBoundedNames(itemName, items[safeIdx].name)) {
                return items[safeIdx].value;
            }
        }
    }
    return 0;
}

} // namespace game::as
