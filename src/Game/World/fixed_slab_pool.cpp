#include "game/gameFixedSlabPool.h"

namespace game {

template <size_t NodeSize, int32_t Capacity>
void FixedSlabPool<NodeSize, Capacity>::initialize() {
    mPad00[0] = 0;
    mPad00[1] = 0;
    for (int32_t i = 0; i < Capacity - 1; ++i) {
        mNodes[i].mNext = &mNodes[i + 1];
    }
    mNodes[Capacity - 1].mNext = nullptr;
    mHead = &mNodes[0];
    mFreeHead = &mNodes[0];
    func_80ee8bf0(this, Capacity, &mNodes[Capacity]);
}

template void FixedSlabPool<0x90, 16>::initialize();
template void FixedSlabPool<0x70, 16>::initialize();
template void FixedSlabPool<0x10, 16>::initialize();
template void FixedSlabPool<0x10, 20>::initialize();
template void FixedSlabPool<0x28, 13>::initialize();
template void FixedSlabPool<0x118, 12>::initialize();
template void FixedSlabPool<0x20, 9>::initialize();
template void FixedSlabPool<0xF0, 8>::initialize();
template void FixedSlabPool<0xA0, 8>::initialize();
template void FixedSlabPool<0x68, 8>::initialize();
template void FixedSlabPool<0x38, 8>::initialize();
template void FixedSlabPool<0x30, 8>::initialize();
template void FixedSlabPool<0x20, 8>::initialize();
template void FixedSlabPool<0x58, 6>::initialize();
template void FixedSlabPool<0x50, 6>::initialize();

}  // namespace game
