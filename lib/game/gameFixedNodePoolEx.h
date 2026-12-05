#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

template <size_t NodeSize>
struct FixedNode {
    FixedNode* mNext;
    uint8_t mPayload[NodeSize - sizeof(FixedNode*)];
};

template <size_t NodeSize, uint32_t Capacity>
class FixedNodePool {
public:
    void initialize();

private:
    uint32_t mFreeCount;
    uint32_t mMaxCount;
    void* mEndPtr;
    FixedNode<NodeSize>* mHead;
    FixedNode<NodeSize>* mFreeHead;
    FixedNode<NodeSize> mNodes[Capacity];
};

}  // namespace game
