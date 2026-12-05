#pragma once

#include "game/player/playerTransition.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct WeaponActionClass;

class SelectorPlayerSubSchedulerBow : public player::PlayerTransitionScheduler {
public:
    static SelectorPlayerSubSchedulerBow* create(sead::Heap* heap);
    const WeaponActionClass* classDescriptor() const;
    void bindChildren();
    void destroy();

private:
    struct ChildBindings {
        uint8_t bow;
        uint8_t none;
        uint8_t drawn;
        uint8_t sheathed;
        uint8_t lift;
        uint8_t holdItem;
    };
    ChildBindings mChildren;
};
static_assert(sizeof(SelectorPlayerSubSchedulerBow) == 0x28);

}  // namespace game::ai
