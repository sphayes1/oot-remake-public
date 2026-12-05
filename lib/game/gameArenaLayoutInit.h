#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void* memset(void* dst, int val, size_t n);

namespace game {

struct ArenaLayoutDesc {
    uint32_t maxOrder;
    uint32_t primaryShift;
    uint32_t blockShift;
    uint32_t reserved0c;
    uint32_t auxMode;
    uint32_t reserved14;
    uint32_t primaryMode;
};

struct ArenaLayoutState {
    uint32_t state00;
    uint32_t state04;
    uint32_t state08;
    uint32_t state0c;
    uint32_t state10;
    uint32_t state14;
    uint32_t state18;
    uint32_t state1c;
    uint32_t state20;
    uint32_t state24;
    uint32_t state28;
    uint32_t auxShift;
    uint32_t* blockTable;
    uint32_t* auxTable;
    uint32_t* primaryTable;
    void* fixedArenas[6];
    uint32_t reserved78;
    uint32_t resetFlag;
    uint8_t reserved80[0x28];
    uint64_t tailMark;
    ArenaLayoutDesc desc;
};

uint32_t* initArenaLayoutState(ArenaLayoutState* dst, uint8_t* mem, const ArenaLayoutDesc* desc);

}  // namespace game
