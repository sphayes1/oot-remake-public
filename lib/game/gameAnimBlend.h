#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void* memcpy(void* dst, const void* src, size_t size);

namespace game {

struct BlendBlock00 {
    float f00;
    float f04;
    uint32_t u08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
};

struct BlendBlock30 {
    uint64_t u00;
    float f08;
    float f0C;
    float f10;
    float f14;
};

static_assert(sizeof(BlendBlock00) == 0x30);
static_assert(sizeof(BlendBlock30) == 0x18);

struct AnimBlendDest {
    BlendBlock00 mHead;
    BlendBlock30 mMid;
    float mWeights[16];
    float mFactor88;
    float mFactor8C;
};

static_assert(__builtin_offsetof(AnimBlendDest, mMid) == 0x30);
static_assert(__builtin_offsetof(AnimBlendDest, mWeights) == 0x48);
static_assert(__builtin_offsetof(AnimBlendDest, mFactor88) == 0x88);
static_assert(__builtin_offsetof(AnimBlendDest, mFactor8C) == 0x8c);

struct AnimBlendSourceC {
    uint8_t pad00[0x40];
    float mWeights[16];
    uint8_t pad80[0x374 - 0x80];
    float mBlendAlpha;
};

struct AnimBlendSourceA {
    uint8_t pad000[0x208];
    BlendBlock00 mHead;
    uint8_t pad238[0x298 - 0x238];
    BlendBlock30 mMid;
};

static_assert(__builtin_offsetof(AnimBlendSourceC, mWeights) == 0x40);
static_assert(__builtin_offsetof(AnimBlendSourceC, mBlendAlpha) == 0x374);
static_assert(__builtin_offsetof(AnimBlendSourceA, mHead) == 0x208);
static_assert(__builtin_offsetof(AnimBlendSourceA, mMid) == 0x298);

extern "C" float func_80575e20(const AnimBlendSourceC* src);

void accumAnimState(AnimBlendDest* dst, const AnimBlendSourceC* src, float scale);

}  // namespace game
