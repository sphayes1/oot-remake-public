#include "game/gameFixedSlabReset.h"

namespace game {

void FixedSlabWork::resetWork() {
    mHeadValue = 0;
    mState = 0;
    mFlags = 0;
    mReady = 0;
    for (int i = 0; i < 5; ++i) {
        mSlots[i] = 0;
    }
    mCount = 0;
}

}  // namespace game
