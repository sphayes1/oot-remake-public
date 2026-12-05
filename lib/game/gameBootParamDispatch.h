#pragma once

#include <stdint.h>

extern "C" void boot_param_dispatch_803f6c80(void* obj, const char** key, void* out, uint32_t flag, uint32_t mode);
extern "C" const char kScreenNameKey[];

namespace game {

struct BootParamScreenNameNode {
    uint8_t mPad00[0x20];
    uint8_t mTarget[8];

    void resolveScreenName();
};

}  // namespace game
