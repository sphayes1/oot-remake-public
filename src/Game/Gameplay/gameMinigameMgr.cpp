#include "game/gameMinigameMgr.h"

#include <stddef.h>

namespace game {
namespace {

struct MinigameState {
    char reserved[0x86];
    bool active;
    char tail[0x09];
};

struct MinigameEntry {
    char reserved[0x08];
    uint32_t key;
    char gap[0x04];
    uint32_t value;
    char stateData[0x7c - 0x14];
    int stateIndex;
    int stateCount;
    const MinigameState* states;
    char tail[0x160 - 0x90];

    bool isActive() const {
        const int index = stateIndex;
        const int count = stateCount;
        const MinigameState* table = states;
        return table[static_cast<unsigned>(index) < static_cast<unsigned>(count) ? index : 0].active;
    }
};

struct MinigameEntries {
    int count;
    const MinigameEntry* entries;

    [[gnu::always_inline]] const MinigameEntry* find(uint32_t key) const {
        const MinigameEntry* end = entries + count;
        for (const MinigameEntry* entry = entries; entry != end; ++entry) {
            if (entry->key == key)
                return entry;
        }
        return nullptr;
    }
};

struct MinigameRegistry {
    char reserved[0x40];
    MinigameEntries groups[3];

    [[gnu::always_inline]] const MinigameEntry* findActive(uint32_t key) const {
        // The first group that contains the key supplies its state.
        const MinigameEntry* entry = groups[0].find(key);
        if (!entry)
            entry = groups[1].find(key);
        if (!entry)
            entry = groups[2].find(key);
        return entry && entry->isActive() ? entry : nullptr;
    }
};

static_assert(offsetof(MinigameState, active) == 0x86);
static_assert(sizeof(MinigameState) == 0x90);
static_assert(offsetof(MinigameEntry, stateIndex) == 0x7c);
static_assert(offsetof(MinigameEntry, states) == 0x88);
static_assert(sizeof(MinigameEntry) == 0x160);
static_assert(offsetof(MinigameRegistry, groups) == 0x40);

extern "C" const MinigameRegistry* const* const minigameRegistryImport;

// Retail priority when more than one of these keys is active.
constexpr uint32_t minigameKeys[] = {
    0xd62f4eb5, 0xd0f9a468, 0x2354b32e, 0xb0442d73, 0x1bff9581, 0x7c0bf603, 0xadf1c7f1,
    0x76e54e10, 0xc613f758, 0x081372d9, 0xd961784e, 0xa0ad3cc0, 0xc7e0ad06, 0x1616144a,
};

}  // namespace

bool MinigameMgr::getActiveMinigame(uint32_t& key, uint32_t& value) const {
    const auto* registry = *minigameRegistryImport;
#pragma clang loop unroll(full)
    for (auto candidate : minigameKeys) {
        if (const auto* entry = registry->findActive(candidate)) {
            key = entry->key;
            value = entry->value;
            return true;
        }
    }
    return false;
}

}  // namespace game
