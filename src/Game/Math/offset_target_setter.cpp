#include "game/gameOffsetTargetSetter.h"

namespace game {

template <int32_t FloatOff, void (*Fn)(void*, float)>
void OffsetTargetSetter<FloatOff, Fn>::apply(float value) {
    if constexpr (FloatOff == 0x50) {
        mVal50 = value;
    } else {
        mVal54 = value;
    }
    OffsetTargetHolder* holder = mHolder;
    int64_t rel = holder->mRelOffset;
    void* ptr = (rel != 0) ? reinterpret_cast<void*>(
                                 reinterpret_cast<uintptr_t>(&holder->mRelOffset) + rel)
                           : nullptr;
    Fn(ptr, value);
}

template void OffsetTargetSetter<0x50, func_83a43c00>::apply(float);
template void OffsetTargetSetter<0x54, func_83a43c70>::apply(float);

}  // namespace game
