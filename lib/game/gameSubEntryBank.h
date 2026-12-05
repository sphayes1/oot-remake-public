#pragma once

#include <stdint.h>

namespace game {

struct SubEntryInfo {
    uint8_t pad00[0x18];
    int32_t subCount;
    uint32_t pad1c;
};

struct SubKeySlot {
    uint32_t key;
    int32_t val;
};

struct SubKeyMap {
    uint64_t pad00;
    const SubKeySlot* slots;
    uint32_t pad10;
    int32_t capacity;

    inline bool findWhileNe(uint32_t key, int32_t* outVal) const noexcept {
        if (key == 0) {
            return false;
        }
        const SubKeySlot* s = slots;
        if (s == nullptr) {
            return false;
        }
        int32_t cap = capacity;
        if (cap == 0) {
            return false;
        }
        int32_t start = static_cast<int32_t>(key % static_cast<uint32_t>(cap));
        int32_t idx = start;
        do {
            uint32_t k = s[idx].key;
            if (k == key) {
                *outVal = s[idx].val;
                return true;
            }
            if (k == 0) {
                return false;
            }
            idx = (idx + 1 >= cap) ? 0 : idx + 1;
        } while (idx != start);
        return false;
    }
};

struct SubEntryLookupOut {
    const SubEntryInfo* entry;
    int32_t subIndex;
    bool hasSub;
};

struct SubEntryBank {
    uint8_t pad00[0xc10];
    int32_t entryCount;
    uint32_t padc14;
    const SubEntryInfo* entries;
    const SubKeySlot* slots;
    uint32_t padc28;
    int32_t slotCap;

    inline const SubKeyMap* asMap() const noexcept {
        return reinterpret_cast<const SubKeyMap*>(&entries);
    }

    inline const SubEntryInfo* getEntry(int32_t rawIdx) const noexcept {
        int32_t n = entryCount;
        const SubEntryInfo* arr = entries;
        int32_t safeIdx = (static_cast<uint32_t>(rawIdx) < static_cast<uint32_t>(n)) ? rawIdx : 0;
        return &arr[safeIdx];
    }

    bool findSubB(SubEntryLookupOut* out, uint32_t key, int32_t subIdx) const noexcept;
};

}  // namespace game
