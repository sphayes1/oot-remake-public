#include "phive/WorldUpdateQueues.h"

namespace phive {

inline void WorldUpdateQueues::Queue::clear() {
    auto position = readPosition;
    const auto end = writePosition;
    if (position < end) [[unlikely]] {
        do {
            Slot* slot;
            if (capacity != 0) [[likely]]
                slot = &slots[static_cast<int>(position) & (capacity - 1)];
            else
                slot = slots;
            slot->value = nullptr;
            slot->sequence = position + capacity;
        } while (++position != end);
    }
    readPosition = end;
}

void WorldUpdateQueues::clear() {
    for (auto& queue : mQueues)
        queue.clear();

    mCounts[0].clear();
    mCounts[1].clear();
    mCounts[2].clear();
    mList.previous = &mList;
    mList.next = &mList;
    mPendingCount.clear();
    mFlags = 1;
    mMask = 0x00ff00ff;
    mStatus.clear();
}

}  // namespace phive
