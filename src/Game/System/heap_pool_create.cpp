#include "game/gameHeapPoolCreate.h"
#include <stddef.h>

extern "C" void* allocate(size_t, void*, size_t);
extern "C" void initialize(void*, void*, void*);

namespace game {

void* createFixedHeapPool(void* heap, void* primaryArg, void* secondaryArg) {
    void* mem = allocate(0x23d0, heap, 8);
    initialize(mem, primaryArg, secondaryArg);
    return mem;
}

}  // namespace game
