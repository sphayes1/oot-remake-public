#include "game/gameWorldGridEntries.h"

namespace game {

extern "C" void releaseWorldGridEntry(WorldGridEntries::Entry* entry);
extern "C" void releaseWorldGridEntryArray(void* entries);
extern "C" void resetWorldGridEntries(WorldGridEntries* owner, void* storage);

void WorldGridEntries::release() {
    for (int i = 0; i < count; ++i)
        releaseWorldGridEntry(&entries[i]);

    if (entries)
        releaseWorldGridEntryArray(entries);

    resetWorldGridEntries(this, nullptr);
}

}  // namespace game
