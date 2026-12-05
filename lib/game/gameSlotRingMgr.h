#pragma once

#include <stdint.h>

namespace game {

struct Entry36 {
    float v[9];
};

typedef float f32x4 __attribute__((vector_size(16)));

struct Entry48 {
    f32x4 v[3];
};

struct Entry12 {
    float v[3];
};

static_assert(sizeof(Entry36) == 36);
static_assert(sizeof(Entry48) == 48);
static_assert(sizeof(Entry12) == 12);

struct SlotRingMgr {
    uint8_t pad00[0x10];
    int32_t mCap10;
    uint8_t pad14[0x04];
    Entry36* mArr18;
    uint8_t pad20[0x40];
    uint32_t mCntCap60;
    uint8_t pad64[0x04];
    uint8_t* mCnt68;
    uint8_t pad70[0x1a0];
    int32_t mCap210;
    uint8_t pad214[0x04];
    Entry12* mArr218;
    uint8_t pad220[0x30];
    uint32_t mFlagCap250;
    uint8_t pad254[0x04];
    uint8_t* mFlags258;
    uint32_t mCntCap260;
    uint8_t pad264[0x04];
    uint8_t* mCnt268;
    uint8_t pad270[0x5b8];
    int32_t mCap828;
    uint8_t pad82C[0x04];
    Entry48* mArr830;
    uint8_t pad838[0x30];
    uint32_t mFlagCap868;
    uint8_t pad86C[0x04];
    uint8_t* mFlags870;
    uint32_t mCntCap878;
    uint8_t pad87C[0x04];
    uint8_t* mCnt880;

    void write36(uint32_t idx, const Entry36& val);
    void write48(int32_t idx, const Entry48& val);
    void write12(int32_t idx, const Entry12& val);
};

static_assert(__builtin_offsetof(SlotRingMgr, mCap10) == 0x10);
static_assert(__builtin_offsetof(SlotRingMgr, mCntCap60) == 0x60);
static_assert(__builtin_offsetof(SlotRingMgr, mCap210) == 0x210);
static_assert(__builtin_offsetof(SlotRingMgr, mFlags258) == 0x258);
static_assert(__builtin_offsetof(SlotRingMgr, mCap828) == 0x828);
static_assert(__builtin_offsetof(SlotRingMgr, mFlags870) == 0x870);

}  // namespace game
