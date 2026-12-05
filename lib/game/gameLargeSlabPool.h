#pragma once

#include <stdint.h>

namespace game {

struct LargeSlabNode {
    LargeSlabNode* mNext;
};

struct LargeSlabPool {
    void* mStartPtr;
    void* mEndPtr;
    LargeSlabNode* mFreeHead;
    LargeSlabNode* mFreeTail;
    LargeSlabNode mNodeA;
    uint8_t mPadA[0x128];
    LargeSlabNode mNodeB;
    uint8_t mPadB[0x128];
    LargeSlabNode mNodeC;
    uint8_t mPadC[0x128];
    LargeSlabNode mNodeD;
    uint8_t mPadD[0x128];
    uint8_t mStorage[1];

    LargeSlabPool();
};

}  // namespace game
