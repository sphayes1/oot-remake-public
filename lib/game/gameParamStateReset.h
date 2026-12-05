#pragma once

#include <stdint.h>

extern "C" void game_param_sub_reset_8022b6f0(void* sub) noexcept;

namespace game {

struct ParamStateReset {
    uint64_t m00;
    uint64_t m08;
    uint32_t m10;
    uint8_t mPad14[0xc];
    uint8_t mSub20[0x18];
    uint64_t m38;
    uint64_t m40;
    uint64_t m48;
    uint64_t m50;
    uint64_t m58;
    uint64_t m60;
    uint64_t m68;
    uint64_t m70;
    uint32_t m78;
    uint8_t mPad7c[0x14];
    uint8_t mFlag90;
    uint8_t mPad91[0x17];
    uint8_t mFlaga8;
    uint8_t mPada9[7];
    uint32_t mDirtyB0;
    uint8_t mPadb4[8];
    uint32_t mDirtyBc;
    uint8_t mPadc0[8];
    int32_t mModes[6];
    uint64_t me0;
};

void resetParamState(ParamStateReset* state);

}  // namespace game
