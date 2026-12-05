#pragma once

#include <stdint.h>

namespace game {

struct ParamSlotValue3f {
    float x;
    float y;
    float z;
};

struct ParamSlotSource {
    uint8_t pad00[0x10];
    float v0[2];
    float v1[2];
    float floats[8];
    uint8_t flag0;
    uint8_t flag1;
};

struct ParamSlotTarget {
    uint8_t* counter;
    void* value;
};

class ParamSlotWriter {
public:
    void apply(const ParamSlotSource* src);

private:
    uint8_t mPad00[0x20];
    ParamSlotTarget mSlots[12];
};

}  // namespace game
