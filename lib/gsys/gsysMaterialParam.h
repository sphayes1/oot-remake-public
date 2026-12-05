#pragma once

#include <stdint.h>

namespace gsys {

struct MaterialParamDesc {
    uint8_t mPad00[0x1c];
    uint16_t mFlags;  // +0x1c
    uint8_t mMode;    // +0x1e
    uint8_t mPad1f[9];
};
static_assert(sizeof(MaterialParamDesc) == 0x28, "MaterialParamDesc size");

struct MaterialParamInfo {
    uint8_t mPad00[8];
    MaterialParamDesc* mParams;
};

extern "C" void func_814f2060(MaterialParamDesc*, void*);

struct MaterialParamHolder {
    MaterialParamInfo* mInfo;  // +0x00
    uint8_t mPad08[8];
    void* mArgA;               // +0x10
    void* mArgB;               // +0x18
    uint8_t mPad20[0x38];
    uint32_t* mDirtyBits;      // +0x58
    uint8_t mPad60[0x14];
    uint8_t mDirtyFlag;        // +0x74

    void applyParam(int32_t idx) {
        MaterialParamDesc* p = &mInfo->mParams[idx];
        if ((p->mMode & 1) == 0) {
            func_814f2060(p, mArgA);
            return;
        }
        func_814f2060(p, mArgB);
        if (p->mFlags) {
            mDirtyBits[idx >> 5] |= (1u << idx);
            mDirtyFlag |= 1;
        }
    }
};

}  // namespace gsys
