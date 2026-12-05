#include "game/gameCurveTable.h"

namespace game {

void CurveTable16::buildPowerCurve(float t, float base) noexcept {
    steps[15].smoothed = 0.0f;
    steps[0].raw = 1.0f;

    float p[15];
    p[0] = base;
    for (int i = 1; i < 15; ++i) {
        p[i] = base * p[i - 1];
    }
    steps[15].raw = p[14];

    for (int i = 14; i >= 1; --i) {
        steps[i].raw = p[i - 1];
        float nextSmoothed = steps[i + 1].smoothed;
        steps[i].smoothed = nextSmoothed + (p[i - 1] - nextSmoothed) * t;
    }
    float s1 = steps[1].smoothed;
    steps[0].smoothed = s1 + (1.0f - s1) * t;
}

}  // namespace game
