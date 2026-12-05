#include "game/gameLargeSlabPool.h"

extern "C" void pool_init(void*, uint32_t, void*);

namespace game {

LargeSlabPool::LargeSlabPool() {
    mStartPtr = nullptr;
    mEndPtr = nullptr;
    mNodeA.mNext = &mNodeB;
    mNodeB.mNext = &mNodeC;
    mNodeC.mNext = &mNodeD;
    mNodeD.mNext = nullptr;
    mFreeHead = &mNodeA;
    mFreeTail = &mNodeA;
    pool_init(this, 4, mStorage);
}

}  // namespace game
