#pragma once

#include <stdint.h>

extern "C" void* memset(void* dst, int c, uint64_t n);
extern "C" void func_83715610(void* sub);
extern "C" void func_83715620(void* sub);
extern "C" void func_83715630(void* sub);

namespace game {

typedef float f32x2 __attribute__((vector_size(8)));
typedef float f32x4 __attribute__((vector_size(16)));

struct EnvSub228 {
    uint8_t pad00[0x1c];
    float mMax[6];
    float mMin[6];
};

struct EnvSub30 {
    uint8_t pad00[0x08];
    float mVal08;
};

struct EnvSub230 {
    uint8_t pad00[0x2c];
    float mThresh;
    EnvSub30 mSub30;
    uint8_t pad38[0x04];
    float mCurMax[6];
    float mPrevMax[6];
    float mMax[6];
    float mCurMin[6];
    float mPrevMin[6];
    float mMin[6];
};

static_assert(__builtin_offsetof(EnvSub228, mMax) == 0x1c);
static_assert(__builtin_offsetof(EnvSub228, mMin) == 0x34);
static_assert(__builtin_offsetof(EnvSub230, mThresh) == 0x2c);
static_assert(__builtin_offsetof(EnvSub230, mSub30) == 0x30);
static_assert(__builtin_offsetof(EnvSub230, mCurMax) == 0x40);
static_assert(__builtin_offsetof(EnvSub230, mPrevMax) == 0x58);
static_assert(__builtin_offsetof(EnvSub230, mMax) == 0x70);
static_assert(__builtin_offsetof(EnvSub230, mCurMin) == 0x88);
static_assert(__builtin_offsetof(EnvSub230, mPrevMin) == 0xa0);
static_assert(__builtin_offsetof(EnvSub230, mMin) == 0xb8);

struct EnvMonitor {
    uint8_t pad00[0x28];
    int32_t mCount28;
    uint8_t pad2C[0x04];
    void* mPtr30;
    uint8_t pad38[0x08];
    void* mPtr40;
    void* mPtr48;
    f32x2 mScale50;
    uint8_t pad58[0x08];
    f32x4 mScale60;
    void* mBuf70;
    void* mBuf78;
    void* mPtr80;
    uint8_t pad88[0x78];
    uint8_t mInline100[0x124];
    uint8_t pad224[0x04];
    EnvSub228* mSub228;
    EnvSub230* mSub230;

    void sampleFrame();
};

static_assert(__builtin_offsetof(EnvMonitor, mCount28) == 0x28);
static_assert(__builtin_offsetof(EnvMonitor, mScale50) == 0x50);
static_assert(__builtin_offsetof(EnvMonitor, mScale60) == 0x60);
static_assert(__builtin_offsetof(EnvMonitor, mBuf70) == 0x70);
static_assert(__builtin_offsetof(EnvMonitor, mInline100) == 0x100);
static_assert(__builtin_offsetof(EnvMonitor, mSub228) == 0x228);
static_assert(__builtin_offsetof(EnvMonitor, mSub230) == 0x230);

}  // namespace game
