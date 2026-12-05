#pragma once

#include <stdint.h>

namespace game {

struct ModeVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct ModeVecPair {
    ModeVec4 a;
    ModeVec4 b;
};

struct ModePairBitTable {
    uint8_t pad0[0x30];
    uint32_t bits[2];
    uint8_t pad38[0x4f0 - 0x38];
    ModeVecPair pairs[6];
    uint8_t pad5b0[0x630 - 0x5b0];
    uint32_t flags;
};

void applyModePairBitTable(ModePairBitTable* self, const ModeVec4* srcA, const ModeVec4* srcB,
                           const uint8_t* modes);

}  // namespace game
