#pragma once

#include <stdint.h>

namespace engine {

struct NoiseNodeDesc {
    int32_t type;
    uint8_t pad04[0x14];
    const char* name;
};

bool isUnsupportedNoiseNode(const NoiseNodeDesc* node);

}  // namespace engine
