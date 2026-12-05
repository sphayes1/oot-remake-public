#include "game/gameArenaLayoutInit.h"

namespace game {

uint32_t* initArenaLayoutState(ArenaLayoutState* dst, uint8_t* mem, const ArenaLayoutDesc* desc) {
    uint64_t nPrimary = (desc->primaryMode == 1) ? 0ULL : (1ULL << desc->primaryShift);
    uint32_t sBlock = desc->blockShift;
    uint32_t sAux = (desc->auxMode == 3) ? (desc->maxOrder < 0x11u ? desc->maxOrder : 0x11u) : 0u;
    dst->resetFlag = 0;
    dst->tailMark = 0;
    dst->state00 = 1;
    dst->state04 = 0;
    dst->state08 = 0;
    dst->state0c = 0;
    dst->state10 = 0;
    dst->state14 = 0;
    dst->state18 = 1;
    dst->state1c = 1;
    dst->state28 = 2;
    dst->auxShift = sAux;
    dst->state20 = 0;
    dst->state24 = 2;
    if (desc->primaryMode - 7u <= 1u) {
        dst->fixedArenas[0] = mem + 0x0;
        dst->fixedArenas[1] = mem + 0x400;
        dst->fixedArenas[2] = mem + 0x490;
        dst->fixedArenas[3] = mem + 0x564;
        dst->fixedArenas[4] = mem + 0x5e4;
        dst->fixedArenas[5] = mem + 0x85ec;
        mem += 0x24608;
    }
    uint64_t nBlock = 1ULL << sBlock;
    uint64_t nAux = 1ULL << sAux;
    uint32_t* base = reinterpret_cast<uint32_t*>(mem);
    memset(base, 0, (nBlock + (nPrimary + nAux)) * sizeof(uint32_t));
    dst->primaryTable = base + nBlock;
    uint32_t* auxTable = dst->primaryTable + nPrimary;
    dst->blockTable = base;
    dst->auxTable = auxTable;
    dst->desc = *desc;
    return auxTable + nAux;
}

}  // namespace game
