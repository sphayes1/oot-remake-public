#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" {
void agl_uniform_block_cleanup_80a30a00(void* block) noexcept;
void agl_uniform_block_member_dtor_80b5ba80(void* member) noexcept;
}

namespace agl {

/**
 * Nintendo agl UniformBlock interface and buffer descriptor (0x88 bytes).
 */
class UniformBlock {
public:
    virtual ~UniformBlock();
    virtual void vfn_2();
    virtual uint32_t vfn_4();
    virtual uint32_t vfn_6();
    virtual uint32_t vfn_7();
    virtual const char* getName() const;
    virtual void vfn_8();
    virtual uint32_t vfn_9();

private:
    uint8_t mBufferData[0x80];
};
static_assert(sizeof(UniformBlock) == 0x88, "agl::UniformBlock must be 0x88 bytes");

/**
 * Wrapper member whose non-virtual subobject is destroyed via agl_uniform_block_member_dtor_80b5ba80.
 */
struct UniformBlockAdapterMember {
    uint8_t mData[0x10];
    ~UniformBlockAdapterMember() noexcept { agl_uniform_block_member_dtor_80b5ba80(this); }
};

/**
 * Virtual adapter holding a single UniformBlockAdapterMember at offset 0x8.
 */
class UniformBlockAdapter {
public:
    virtual ~UniformBlockAdapter();

private:
    UniformBlockAdapterMember mMember;
};

/**
 * Nintendo agl ShaderStorageBlock interface stub.
 */
class ShaderStorageBlock {
public:
    virtual const char* getName() const;
    virtual int32_t vfn_1();
    virtual int32_t vfn_2();
    virtual int32_t vfn_3();
    virtual void vfn_4();
};

}  // namespace agl
