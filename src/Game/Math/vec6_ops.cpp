#include "game/gameVectorBlend6.h"

namespace game {

void Vec6Group::mergeMaxNormalize(Vec6f* out, const Vec6f* a, const Vec6f* b) noexcept {
    for (int i = 0; i < 6; ++i) {
        out->v[i] = (a->v[i] > b->v[i]) ? a->v[i] : b->v[i];
    }
    float sq = 0.0f;
    for (int i = 0; i < 5; ++i) {
        sq += out->v[i] * out->v[i];
    }
    float absSq = (sq < 0.0f) ? -sq : sq;
    if (absSq <= 1.1920929e-7f) {
        return;
    }
    float inv = 1.0f / __builtin_sqrtf(sq);
    for (int i = 0; i < 5; ++i) {
        out->v[i] = inv * out->v[i];
    }
}

void Vec6Group::mergeAltNormalize(Vec6f* out, const Vec6f* a, const Vec6f* b) noexcept {
    for (int i = 0; i < 6; ++i) {
        if (i == 1 || i == 3) {
            out->v[i] = (a->v[i] < b->v[i]) ? a->v[i] : b->v[i];
        } else {
            out->v[i] = (a->v[i] > b->v[i]) ? a->v[i] : b->v[i];
        }
    }
    float sq = 0.0f;
    for (int i = 0; i < 5; ++i) {
        sq += out->v[i] * out->v[i];
    }
    float absSq = (sq < 0.0f) ? -sq : sq;
    if (absSq <= 1.1920929e-7f) {
        return;
    }
    float inv = 1.0f / __builtin_sqrtf(sq);
    for (int i = 0; i < 5; ++i) {
        out->v[i] = inv * out->v[i];
    }
}

}  // namespace game
