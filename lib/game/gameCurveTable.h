#pragma once

namespace game {

struct CurveStep16 {
    float smoothed;
    float raw;
};

struct CurveTable16 {
    CurveStep16 steps[16];

    void buildPowerCurve(float t, float base) noexcept;
};

}  // namespace game
