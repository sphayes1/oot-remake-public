#pragma once

#include "game/player/playerTransition.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct WeaponActionClass;

class SelectorPlayerSubSchedulerHookshot : public player::PlayerTransitionScheduler {
public:
    static SelectorPlayerSubSchedulerHookshot* create(sead::Heap* heap);
    const WeaponActionClass* classDescriptor() const;
    void bindChildren();
    void destroy();

private:
    struct ChildBindings {
        uint8_t hookshot;
        uint8_t none;
        uint8_t drawn;
        uint8_t sheathed;
        uint8_t bow;
        uint8_t lift;
        uint8_t holdItem;
    };
    ChildBindings mChildren;
};
static_assert(sizeof(SelectorPlayerSubSchedulerHookshot) == 0x28);

}  // namespace game::ai
