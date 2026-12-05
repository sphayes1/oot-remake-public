#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead {

template <size_t NodeSize>
struct FixedPoolNode {
    static_assert(NodeSize >= sizeof(void*) && (NodeSize % alignof(void*)) == 0,
                  "FixedPoolNode size must be a nonzero multiple of pointer alignment");
    FixedPoolNode* next;
    uint8_t payload[NodeSize - sizeof(FixedPoolNode*)];
};

template <>
struct FixedPoolNode<sizeof(void*)> {
    FixedPoolNode* next;
};

using FixedPoolNode8 = FixedPoolNode<0x8>;
using FixedPoolNode16 = FixedPoolNode<0x10>;
using FixedPoolNode32 = FixedPoolNode<0x20>;
using FixedPoolNode40 = FixedPoolNode<0x28>;
using FixedPoolNode48 = FixedPoolNode<0x30>;
using FixedPoolNode88 = FixedPoolNode<0x58>;
using FixedPoolNode128 = FixedPoolNode<0x80>;
using FixedPoolNode144 = FixedPoolNode<0x90>;
using FixedPoolNode176 = FixedPoolNode<0xb0>;

static_assert(sizeof(FixedPoolNode8) == 0x8, "FixedPoolNode8 must be 0x8 bytes");
static_assert(sizeof(FixedPoolNode16) == 0x10, "FixedPoolNode16 must be 0x10 bytes");
static_assert(sizeof(FixedPoolNode32) == 0x20, "FixedPoolNode32 must be 0x20 bytes");
static_assert(sizeof(FixedPoolNode40) == 0x28, "FixedPoolNode40 must be 0x28 bytes");
static_assert(sizeof(FixedPoolNode48) == 0x30, "FixedPoolNode48 must be 0x30 bytes");
static_assert(sizeof(FixedPoolNode88) == 0x58, "FixedPoolNode88 must be 0x58 bytes");
static_assert(sizeof(FixedPoolNode128) == 0x80, "FixedPoolNode128 must be 0x80 bytes");
static_assert(sizeof(FixedPoolNode144) == 0x90, "FixedPoolNode144 must be 0x90 bytes");
static_assert(sizeof(FixedPoolNode176) == 0xb0, "FixedPoolNode176 must be 0xb0 bytes");

template <size_t NodeSize, uint32_t Capacity>
struct FixedNodePool {
    static_assert(Capacity >= 1, "FixedNodePool capacity must be at least 1");
    uint32_t count;
    uint32_t capacity;
    void* end;
    FixedPoolNode<NodeSize>* begin;
    FixedPoolNode<NodeSize>* free_head;
    FixedPoolNode<NodeSize> nodes[Capacity];

    void initialize();
};

using FixedNodePool8 = FixedNodePool<0x30, 8>;

}  // namespace sead
