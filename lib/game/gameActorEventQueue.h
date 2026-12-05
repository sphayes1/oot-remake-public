#pragma once

#include <stdint.h>

namespace game {

struct EventQueueNode {
    union {
        EventQueueNode* mNextFree;
        struct {
            uint32_t mZero00;
            uint32_t mKind;
        };
        uint64_t mHeader;
    };
    uint32_t mArgA;
    uint32_t mPad0C;
    void* mPtr10;
    uint32_t mArgB;
    uint8_t mByte1C;
    uint32_t mArgC;
};

static_assert(sizeof(EventQueueNode) == 0x28);

struct ActorEventQueue {
    int32_t mCount;
    int32_t mCapacity;
    EventQueueNode** mItems;
    EventQueueNode* mFreeList;

    EventQueueNode* popFree() {
        EventQueueNode* node = mFreeList;
        if (node != nullptr) {
            mFreeList = node->mNextFree;
        }
        return node;
    }

    void pushItem(EventQueueNode* node) {
        int32_t count = mCount;
        if (count < mCapacity) {
            mItems[count] = node;
            mCount++;
        }
    }

    void pushType2A(const uint32_t& a, const uint8_t& flag);
    void pushType2B(const uint32_t& a, const uint8_t& flag);
    void pushType0(const uint32_t& a, const uint32_t& b);
    void pushType1(const uint32_t& a, const uint32_t& b);
};

}  // namespace game
