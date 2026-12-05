#pragma once

#include <stdint.h>

namespace game {

struct Vec6f {
    float v[6];
};

class Vec6Group {
public:
    static void mergeMaxNormalize(Vec6f* out, const Vec6f* a, const Vec6f* b) noexcept;
    static void mergeAltNormalize(Vec6f* out, const Vec6f* a, const Vec6f* b) noexcept;
};

}  // namespace game
