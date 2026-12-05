#include "agl/aglUniformSlotState.h"

namespace agl {

void UniformSlotState::activateIndexedSlots() {
    if (mFlag5c != 0) {
        for (int i = 0; i < 18; ++i) {
            uint8_t idx = mIndices[i];
            if (idx != 0) {
                mHolder->mSlotsA[idx - 1].mFlags |= 1;
            }
        }
    }
}

}  // namespace agl
