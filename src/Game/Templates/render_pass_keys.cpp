#include "game/renderPassKey.h"

namespace game {

template <size_t Count>
[[gnu::always_inline]] inline void RenderPassKey::initializeTable(RenderPassKey (&keys)[Count],
                                                                  const int (&passes)[Count]) {
    constexpr int group = -5;
#pragma clang loop unroll(full)
    for (size_t i = 0; i < Count; ++i)
        keys[i].set(passes[i], group);
}

void RenderPassKey::initializeTables() {
    constexpr int primary[] = {
         0,  0,  1,  2,  3,  4,  5,  6,  7,  8,  9,
        10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
        21, 22, 23, 24, 25, 26, 27, 28, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    };
    constexpr int secondary[] = {0, 0, 0, -1, -1, -1, -1, 0, 0, -1, -1, -1, -1};
    constexpr int alternate[] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, 1, 2, -1};

    initializeTable(sPrimary, primary);
    initializeTable(sSecondary, secondary);
    initializeTable(sAlternate, alternate);
}

}  // namespace game
