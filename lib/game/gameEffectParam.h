#pragma once

#include <stdint.h>

extern "C" {
void* func_8045b1f0(void* ctx, uint32_t slotIdx) noexcept;
void* func_8154ada0(void* obj) noexcept;
void* func_8151a0b0(void* sub) noexcept;
void func_8151a110(void* target, float val) noexcept;
void func_8151a150(void* target, float val) noexcept;
void func_8151a190(void* target, float val) noexcept;
void func_8151a1d0(void* target, float val) noexcept;
void func_8151b520(void* target, float val) noexcept;
void func_8151b5c0(void* target, float val) noexcept;
void func_8151b6a0(void* target, float val) noexcept;
void func_8151b6e0(void* target, float val) noexcept;
void func_8151b720(void* target, float val) noexcept;
void func_8151b760(void* target, float val) noexcept;
void func_8151b7a0(void* target, float val) noexcept;
void func_8151b7e0(void* target, float val) noexcept;
void func_8151b820(void* target, float val) noexcept;
void func_8151b860(void* target, float val) noexcept;
void func_8151b910(void* target, float val) noexcept;
void func_8151b950(void* target, float val) noexcept;
void func_8151b990(void* target, float val) noexcept;
void func_8151bae0(void* target, float val) noexcept;
void func_8151bb20(void* target, float val) noexcept;
void func_8151bb60(void* target, float val) noexcept;
}

namespace game {

struct EffectEntry8 {
    uint8_t mPad[8];
    void* mSub08;
};

struct EffectHolderA8 {
    uint8_t mPad[0xa8];
    uint32_t mFlagsA8;
};

template <void (*ApplyFn)(void*, float)>
void applyEffectFloatParam(void* ctx, uint32_t packedSlot, float* const* valPtr) {
    EffectHolderA8* obj = static_cast<EffectHolderA8*>(func_8045b1f0(ctx, (packedSlot >> 1) & 0x7fff));
    if ((obj->mFlagsA8 & 0x3c00000u) != 0x400000u) {
        return;
    }
    EffectEntry8* entry = static_cast<EffectEntry8*>(func_8154ada0(obj));
    void* target = func_8151a0b0(entry->mSub08);
    if (!target) {
        return;
    }
    ApplyFn(target, **valPtr);
}

}  // namespace game
