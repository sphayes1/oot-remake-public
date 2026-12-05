#include "agl/aglUniformBlock.h"

namespace agl {

// Exact match: 0x80a30490 (module offset 0xa10490, 16 bytes, contiguous with 0x80a304a0)
UniformBlock::~UniformBlock() {
    agl_uniform_block_cleanup_80a30a00(this);
}

// Exact match: 0x8353e580 (module offset 0x351e580, 4 bytes)
void UniformBlock::vfn_2() {}

// Exact match: 0x8353e590 (module offset 0x351e590, 8 bytes)
uint32_t UniformBlock::vfn_4() {
    return 0;
}

// Exact match: 0x8353e5a0 (module offset 0x351e5a0, 8 bytes)
uint32_t UniformBlock::vfn_6() {
    return 0x10000;
}

// Exact match: 0x80521820 (module offset 0x501820, 8 bytes)
uint32_t UniformBlock::vfn_7() {
    return 2;
}

// Exact match: 0x80521830 (module offset 0x501830, 12 bytes)
const char* UniformBlock::getName() const {
    return "agl::UniformBlock";
}

// Exact match: 0x8353e5b0 (module offset 0x351e5b0, 4 bytes)
void UniformBlock::vfn_8() {}

// Exact match: 0x8353e5c0 (module offset 0x351e5c0, 8 bytes)
uint32_t UniformBlock::vfn_9() {
    return 0;
}

// Exact match: 0x80a304a0 (module offset 0xa104a0, 16 bytes, contiguous with 0x80a30490)
UniformBlockAdapter::~UniformBlockAdapter() = default;

// Exact match: 0x834bc100 (module offset 0x349c100, 12 bytes)
const char* ShaderStorageBlock::getName() const {
    return "agl::ShaderStorageBlock";
}

// Exact match: 0x834bc110 (module offset 0x349c110, 8 bytes)
int32_t ShaderStorageBlock::vfn_1() {
    return 1;
}

// Exact match: 0x834bc120 (module offset 0x349c120, 8 bytes)
int32_t ShaderStorageBlock::vfn_2() {
    return 0x7fffffff;
}

// Exact match: 0x834bc130 (module offset 0x349c130, 8 bytes)
int32_t ShaderStorageBlock::vfn_3() {
    return 1024;
}

// Exact match: 0x834bc140 (module offset 0x349c140, 4 bytes)
void ShaderStorageBlock::vfn_4() {}

}  // namespace agl
