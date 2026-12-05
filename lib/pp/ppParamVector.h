#pragma once

namespace pp {

struct Vector3i {
    int x, y, z;
};

static_assert(sizeof(Vector3i) == 12);

}  // namespace pp
