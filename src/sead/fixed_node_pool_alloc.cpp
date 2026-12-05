#include "sead/container/seadFixedNodePoolAlloc.h"

namespace sead {

template <size_t NodeSize, uint32_t Capacity>
void allocFixedNodePoolNodes(FixedNodePoolAlloc<NodeSize, Capacity>* pool, void* heap) {
    PoolNodeLink<NodeSize>* nodes =
        static_cast<PoolNodeLink<NodeSize>*>(sead_heap_try_alloc_8005ea70(heap, 0x200, 8, false));
    if (!nodes) {
        return;
    }
    pool->mHead = nodes;
    for (uint32_t i = 0; i < Capacity - 1; ++i) {
        nodes[i].next = &nodes[i + 1];
    }
    nodes[Capacity - 1].next = nullptr;
    pool->mFreeHead = nodes;
    void* poolEnd = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nodes) + NodeSize * Capacity);
    if (poolEnd != nullptr) {
        pool->mFreeCount = 0;
        pool->mMaxCount = Capacity;
        pool->mEndPtr = poolEnd;
    }
}

template void allocFixedNodePoolNodes<8, 32>(FixedNodePoolAlloc<8, 32>* pool, void* heap);

}  // namespace sead
