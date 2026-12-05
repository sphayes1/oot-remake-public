#include "game/gameEnvAttenuator.h"

namespace game {

void EnvAttenuator::setAttenA(float val) {
    float clamped = (val < 0.0f) ? 0.0f : val;
    float atten = 1.0f;
    if (clamped > 0.0f) {
        atten = 1.0f - expf((-1.0f / mScale0C) / (clamped / 1000.0f));
    }
    mAttenA = atten;
    mVec2_98.v = f32x2{atten, atten};
    mVec4_D0.v = f32x4{atten, atten, atten, atten};
    if (mDebugOut != nullptr) {
        mDebugOut->f04 = clamped;
    }
}

void EnvAttenuator::setAttenB(float val) {
    float clamped = (val < 0.0f) ? 0.0f : val;
    float atten = 1.0f;
    if (clamped > 0.0f) {
        atten = 1.0f - expf((-1.0f / mScale0C) / (clamped / 1000.0f));
    }
    mAttenB = atten;
    mVec2_A0.v = f32x2{atten, atten};
    mVec4_E0.v = f32x4{atten, atten, atten, atten};
    if (mDebugOut != nullptr) {
        mDebugOut->f08 = clamped;
    }
}

void EnvAttenuator::setStepCount(float val) {
    int32_t steps = static_cast<int32_t>(mScale0C * (val / 1000.0f));
    steps = (steps > 1) ? steps : 1;
    if (steps <= mMaxSteps28) {
        mSteps24 = steps;
        if (mDebugOut != nullptr) {
            mDebugOut->f0C = val;
        }
    }
}

void EnvAttenuator::setChannelC(float val) {
    float r = func_8370a8c0(this, val);
    mVal1C = r;
    mVec2_88.v = f32x2{r, r};
    mVec4_B0.v = f32x4{r, r, r, r};
    if (mDebugOut != nullptr) {
        mDebugOut->f14 = val;
    }
}

void EnvAttenuator::setChannelD(float val) {
    float r = func_8370a8c0(this, val);
    mVal20 = r;
    mVec2_90.v = f32x2{r, r};
    mVec4_C0.v = f32x4{r, r, r, r};
    if (mDebugOut != nullptr) {
        mDebugOut->f18 = val;
    }
}

}  // namespace game
