#include "game/gameSlotPayloadCopy.h"

namespace game {

void copySlotPayloads(SlotPayloadBank<SlotPayload24>* self) {
    const auto* s = self->src;
    for (int i = 0; i < 8; ++i) {
        self->slots[i].flag = false;
        self->slots[i].payload.head = s->payload.head;
        __builtin_memcpy(self->slots[i].payload.rest, s->payload.rest, 20);
    }
}

}  // namespace game
