#include "game/gameFixedSlabPoolExt.h"

namespace game {

template <size_t NodeSize, int32_t Capacity>
void FixedSlabPoolExt<NodeSize, Capacity>::initialize() {
    mPad00[0] = 0;
    mPad00[1] = 0;
    mHead = &mNodes[0];
    mFreeHead = &mNodes[0];
    for (int32_t i = 0; i < Capacity - 1; ++i) {
        mNodes[i].mNext = &mNodes[i + 1];
    }
    mNodes[Capacity - 1].mNext = nullptr;
    func_80ee8bf0(this, Capacity, &mNodes[Capacity]);
}

template void FixedSlabPoolExt<0x58, 30>::initialize();

}  // namespace game
