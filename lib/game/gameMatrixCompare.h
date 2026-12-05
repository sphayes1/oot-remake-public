#pragma once

namespace game {

struct Matrix34Elements {
    float v[12];
};

bool compareMatrix34(const Matrix34Elements* lhs, const Matrix34Elements* rhs);

}  // namespace game
