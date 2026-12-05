#pragma once

#include <stdint.h>

namespace game {

struct __attribute__((packed)) ComponentPayload {
    uint64_t mPrimary;
    uint32_t mSecondary;
};

struct ComponentLookupResult {
    uint8_t mPad00[0x31c];
    ComponentPayload mPayload;
};

struct ActorPayloadComponent {
    void copyPayloadTo(ComponentPayload* outPayload);

    uint8_t mPad00[0xa0];
    uint8_t mComponentAnchor;
};

}  // namespace game
