#include "game/gameAnimBlend.h"

namespace game {

static inline float clamp01(float x) {
    float t = (x > 1.0f) ? 1.0f : x;
    return (x < 0.0f) ? 0.0f : t;
}

void accumAnimState(AnimBlendDest* dst, const AnimBlendSourceC* src, float scale) {
    for (int i = 0; i < 16; ++i) {
        dst->mWeights[i] += src->mWeights[i] * scale;
    }
    float c = clamp01(func_80575e20(src));
    dst->mFactor88 += c * scale;
}

}  // namespace game
