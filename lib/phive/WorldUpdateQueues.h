#pragma once

#include <stdint.h>

namespace phive {

class WorldUpdateQueues {
public:
    void clear();

private:
    struct Slot {
        void* value;
        uint64_t sequence;
    };

    struct Queue {
        int capacity;
        Slot* slots;
        uint64_t readPosition;
        uint64_t writePosition;
        uint64_t state;

        void clear();
    };
    static_assert(sizeof(Queue) == 0x28);

    struct List {
        void* state;
        List* previous;
        List* next;
    };

    unsigned char mState[0x40];
    Queue mQueues[6];
    struct AtomicWord {
        unsigned value;

        void clear() { __atomic_store_n(&value, 0u, __ATOMIC_RELAXED); }
    };

    AtomicWord mCounts[3];
    unsigned char mSettings[0x18];
    unsigned mMask;
    unsigned char mListState[8];
    List mList;
    uint16_t mFlags;
    AtomicWord mPendingCount;
    unsigned mRetained;
    AtomicWord mStatus;
};

}  // namespace phive
