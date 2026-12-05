#pragma once

namespace sead {

struct Vector2f {
    float x;
    float y;

    Vector2f& operator+=(const Vector2f& rhs) {
        x += rhs.x;
        y += rhs.y;
        return *this;
    }
};

struct Vector3f {
    float x;
    float y;
    float z;

    Vector3f& operator+=(const Vector3f& rhs) {
        x += rhs.x;
        y += rhs.y;
        z += rhs.z;
        return *this;
    }

    Vector3f operator*(float s) const {
        return {x * s, y * s, z * s};
    }

    Vector3f operator-(const Vector3f& rhs) const {
        return {x - rhs.x, y - rhs.y, z - rhs.z};
    }
};

}  // namespace sead
