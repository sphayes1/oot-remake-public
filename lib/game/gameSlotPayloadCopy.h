#pragma once

#include <stdint.h>

namespace game {

struct SlotPayload24 {
    uint32_t head;
    uint8_t rest[20];
};

template <typename Payload>
struct SlotPayloadBank {
    struct Slot {
        uint32_t f0;
        uint32_t f4;
        Payload payload;
        bool flag;
        uint8_t pad[3];
        uint32_t f24;
    };

    struct SubSource {
        uint32_t f0[4];
        Payload payload;
    };

    uint32_t header[2];
    Slot slots[8];
    SubSource* src;
};

void copySlotPayloads(SlotPayloadBank<SlotPayload24>* self);

}  // namespace game
