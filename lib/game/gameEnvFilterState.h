#pragma once

#include <stdint.h>

namespace game {

struct EnvFilterState {
    uint8_t pad0[0x90];
    uint8_t b90;
    uint8_t b91;
    uint8_t b92;
    uint8_t b93;
    uint8_t pad94;
    uint8_t b95;
    uint16_t h96;
    uint64_t u98;
    uint32_t ua0;
    float fa4;
    float fa8;
    int32_t state;
    uint32_t ub0;
    uint32_t ub4;
    float fb8;
    float fbc;
    float arr[64];
    uint64_t u1c0;
    uint32_t u1c8;
};

void resetEnvFilterState(EnvFilterState* self);

}  // namespace game
