#include "game/gameFixedNodePoolEx.h"

namespace game {

template <size_t NodeSize, uint32_t Capacity>
void FixedNodePool<NodeSize, Capacity>::initialize() {
    mFreeCount = 0;
    mMaxCount = 0;
    mEndPtr = nullptr;
    for (uint32_t i = 0; i < Capacity - 1; ++i) {
        mNodes[i].mNext = &mNodes[i + 1];
    }
    mNodes[Capacity - 1].mNext = nullptr;
    mHead = &mNodes[0];
    mFreeHead = &mNodes[0];
    uintptr_t endAddr = reinterpret_cast<uintptr_t>(this) + offsetof(FixedNodePool, mNodes) + sizeof(mNodes);
    if (endAddr != 0) {
        mFreeCount = 0;
        mMaxCount = Capacity;
        mEndPtr = reinterpret_cast<void*>(endAddr);
    }
}

template void FixedNodePool<0x180, 32>::initialize();
template void FixedNodePool<0x100, 32>::initialize();

}  // namespace game
