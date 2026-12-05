#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void* sead_heap_try_alloc_8005ea70(void* heap, size_t size, int32_t alignment, bool zero) noexcept;

namespace sead {

template <size_t NodeSize>
struct PoolNodeLink {
    PoolNodeLink* next;
    uint8_t payload[NodeSize - sizeof(PoolNodeLink*)];
};

template <>
struct PoolNodeLink<8> {
    PoolNodeLink* next;
};

template <size_t NodeSize, uint32_t Capacity>
struct FixedNodePoolAlloc {
    uint32_t mFreeCount;
    uint32_t mMaxCount;
    void* mEndPtr;
    PoolNodeLink<NodeSize>* mHead;
    PoolNodeLink<NodeSize>* mFreeHead;
};

template <size_t NodeSize, uint32_t Capacity>
void allocFixedNodePoolNodes(FixedNodePoolAlloc<NodeSize, Capacity>* pool, void* heap);

}  // namespace sead
