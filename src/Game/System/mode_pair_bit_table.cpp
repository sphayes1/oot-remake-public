#include "game/gameModePairBitTable.h"

namespace game {

void applyModePairBitTable(ModePairBitTable* self, const ModeVec4* srcA, const ModeVec4* srcB,
                           const uint8_t* modes) {
    self->flags |= 0x20U;
    for (int i = 0; i < 6; ++i) {
        self->pairs[i].a = srcA[i];
        self->pairs[i].b = srcB[i];
    }
    for (int i = 0; i < 15; ++i) {
        uint32_t sh = static_cast<uint32_t>(i * 2);
        self->bits[0] = (static_cast<uint32_t>(modes[i]) << sh) | (self->bits[0] & ~(3U << sh));
    }
    for (int i = 0; i < 15; ++i) {
        uint32_t sh = static_cast<uint32_t>(i * 2);
        self->bits[1] = (static_cast<uint32_t>(modes[i + 15]) << sh) | (self->bits[1] & ~(3U << sh));
    }
}

}  // namespace game
