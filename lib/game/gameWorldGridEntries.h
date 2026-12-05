#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct WorldGridEntries {
    struct Entry {
        alignas(8) uint8_t storage[0xa8];
    };

    void release();

    int count;
    uint8_t reserved04[0xc];
    Entry* entries;
    uint8_t reserved18[0x10];
};

static_assert(sizeof(WorldGridEntries::Entry) == 0xa8);
static_assert(offsetof(WorldGridEntries, entries) == 0x10);
static_assert(sizeof(WorldGridEntries) == 0x28);

}  // namespace game
