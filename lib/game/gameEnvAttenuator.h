#pragma once

#include <stdint.h>

extern "C" float expf(float);

namespace game {

struct EnvDebugOut {
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
};

typedef float f32x2 __attribute__((vector_size(8)));
typedef float f32x4 __attribute__((vector_size(16)));

struct Vec2f {
    f32x2 v;
};

struct Vec4f {
    f32x4 v;
};

struct EnvAttenuator {
    uint8_t pad00[0x0c];
    float mScale0C;
    float mAttenA;
    float mAttenB;
    float mPad18;
    float mVal1C;
    float mVal20;
    int32_t mSteps24;
    int32_t mMaxSteps28;
    uint8_t pad2C[0x5c];
    Vec2f mVec2_88;
    Vec2f mVec2_90;
    Vec2f mVec2_98;
    Vec2f mVec2_A0;
    uint8_t padA8[0x08];
    Vec4f mVec4_B0;
    Vec4f mVec4_C0;
    Vec4f mVec4_D0;
    Vec4f mVec4_E0;
    uint8_t padF0[0x138];
    EnvDebugOut* mDebugOut;

    void setAttenA(float val);
    void setAttenB(float val);
    void setStepCount(float val);
    void setChannelC(float val);
    void setChannelD(float val);
};

extern "C" float func_8370a8c0(EnvAttenuator* self, float val);

}  // namespace game
