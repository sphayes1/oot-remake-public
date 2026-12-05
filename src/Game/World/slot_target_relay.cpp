#include "game/gameSlotTargetRelay.h"

namespace game {

template <void (*Fn)(void*, uint32_t)>
void SlotTargetRelay<Fn>::dispatch(uint32_t index) {
    Fn(mNodeA->mNodeB->mNodeC->mLeaf->mTarget, (index < 7) ? mSlots[index] : mSlots[0]);
}

template void SlotTargetRelay<func_837d5e70>::dispatch(uint32_t);
template void SlotTargetRelay<func_837d57c0>::dispatch(uint32_t);

}  // namespace game
