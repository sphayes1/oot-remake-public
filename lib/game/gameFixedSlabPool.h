#pragma once

#include <stddef.h>
#include <stdint.h>

extern "C" void func_80ee8bf0(void* pool, int32_t capacity, void* endPtr) noexcept;

namespace game {

template <size_t NodeSize>
struct SlabNode {
    SlabNode* mNext;
    uint8_t mPayload[NodeSize - sizeof(SlabNode*)];
};

template <size_t NodeSize, int32_t Capacity>
class FixedSlabPool {
public:
    void initialize();

private:
    uint64_t mPad00[2];
    SlabNode<NodeSize>* mHead;
    SlabNode<NodeSize>* mFreeHead;
    SlabNode<NodeSize> mNodes[Capacity];
};

}  // namespace game
