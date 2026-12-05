#include "game/gamePtrSlotLookup.h"

namespace game {

int32_t lookupPtrSlotIndex(const PtrSlotTable* table, const void* ptr) {
    if (ptr == table->slot08) return 14;
    if (ptr == table->slot10) return 15;
    if (ptr == table->slot18) return 16;
    if (ptr == table->slot20) return 17;
    if (ptr == table->slot28) return 19;
    if (ptr == table->slot30) return 20;
    if (ptr == table->slot38) return 21;
    if (ptr == table->slot40) return 23;
    if (ptr == table->slot48) return 24;
    if (ptr == table->slot50) return 25;
    if (ptr == table->slot58) return 27;
    if (ptr == table->slot60) return 28;
    if (ptr == table->slot68) return 29;
    return 0;
}

}  // namespace game
