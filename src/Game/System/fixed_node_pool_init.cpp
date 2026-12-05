#include "sead/container/seadFixedNodePool.h"

namespace sead {

template <size_t NodeSize, uint32_t Capacity>
void FixedNodePool<NodeSize, Capacity>::initialize() {
    count = 0;
    capacity = 0;
    end = nullptr;
    for (uint32_t i = 0; i < Capacity - 1; ++i) {
        nodes[i].next = &nodes[i + 1];
    }
    nodes[Capacity - 1].next = nullptr;
    begin = nodes;
    free_head = nodes;

    void* pool_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nodes) + sizeof(nodes));
    if (pool_end != nullptr) {
        if constexpr (Capacity == 8) {
            end = pool_end;
            capacity = Capacity;
        } else {
            count = 0;
            capacity = Capacity;
            end = pool_end;
        }
    }
}

// Exact match: 0x8337a410 (module offset 0x335a410, 96 bytes)
template <>
void FixedNodePool<0x30, 8>::initialize() {
    count = 0;
    capacity = 0;
    end = nullptr;
    for (int i = 0; i < 7; ++i) {
        nodes[i].next = &nodes[i + 1];
    }
    nodes[7].next = nullptr;
    begin = nodes;
    free_head = nodes;

    void* pool_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nodes) + sizeof(nodes));
    if (pool_end != nullptr) {
        end = pool_end;
        capacity = 8;
    }
}

// Exact match: 0x80f357d0 (module offset 0xf157d0, 220 bytes) and 0x80d36220 (module offset 0xd16220, 220 bytes)
template <>
void FixedNodePool<0x30, 24>::initialize() {
    count = 0;
    capacity = 0;
    end = nullptr;
    begin = nodes;
    free_head = nodes;
    for (uint32_t i = 0; i < 23; ++i) {
        nodes[i].next = &nodes[i + 1];
    }
    nodes[23].next = nullptr;

    void* pool_end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nodes) + sizeof(nodes));
    if (pool_end != nullptr) {
        count = 0;
        capacity = 24;
        end = pool_end;
    }
}

// Exact match: 0x80f358b0 (module offset 0xf158b0, 156 bytes) and 0x837a4570 (module offset 0x3784570, 156 bytes)
template void FixedNodePool<0x10, 16>::initialize();

// Exact match: 0x8337e770 (module offset 0x335e770, 156 bytes)
template void FixedNodePool<0xb0, 16>::initialize();

// Exact match: 0x80d356d0 (module offset 0xd156d0, 276 bytes) and 0x80f99b60 (module offset 0xf79b60, 276 bytes)
template void FixedNodePool<0x8, 32>::initialize();

// Exact match: 0x80d36300 (module offset 0xd16300, 284 bytes)
template void FixedNodePool<0x58, 32>::initialize();

// Exact match: 0x82e0b890 (module offset 0x2deb890, 156 bytes)
template void FixedNodePool<0x20, 16>::initialize();

// Exact match: 0x8382caf0 (module offset 0x380caf0, 156 bytes)
template void FixedNodePool<0x80, 16>::initialize();

// Exact match: 0x8382cb90 (module offset 0x380cb90, 156 bytes)
template void FixedNodePool<0x90, 16>::initialize();

// Exact match: 0x809b0570 (module offset 0x990570, 96 bytes)
template void FixedNodePool<0x28, 8>::initialize();

// Exact match: 0x80d351a0 (module offset 0xd151a0, 96 bytes) and 0x80f38e20 (module offset 0xf18e20, 96 bytes)
template void FixedNodePool<0x58, 8>::initialize();

// Exact match: 0x83329790 (module offset 0x3309790, 96 bytes)
template void FixedNodePool<0x20, 8>::initialize();

}  // namespace sead
