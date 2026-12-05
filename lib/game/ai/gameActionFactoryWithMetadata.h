#pragma once

#include "game/ai/gameActionFactoryRegistration.h"

#if __has_include(<new>)
#include <new>
#else
inline void* operator new(__SIZE_TYPE__, void* storage) noexcept { return storage; }
#endif

namespace game::ai {

template <class Metadata, unsigned Id>
class ActionFactoryWithMetadata {
public:
    static void initialize() {
        sinkFloor.initialize(actionKeys::sinkFloor);
        hookshotIgnoreInertiaGround.initialize(actionKeys::hookshotIgnoreInertiaGround);
        hitPlayerRollingContacting.initialize(actionKeys::hitPlayerRollingContacting);
        invalidHitPlayerRolling.initialize(actionKeys::invalidHitPlayerRolling);
        backStepWithTalk.initialize(actionKeys::backStepWithTalk);
        cautionWaitFloor.initialize(actionKeys::cautionWaitFloor);

        Metadata::initialize();
        entry.id = Id;
        entry.create = create;
        entry.link = {};
        auto& registry = ActionFactoryRegistry::instance();
        auto* link = reinterpret_cast<ActionFactoryLink*>(
            reinterpret_cast<uintptr_t>(&entry) + registry.linkOffset);
        link->insertAfter(registry.head);
        ++registry.count;
    }

private:
    inline static ActionParameterKey sinkFloor, hookshotIgnoreInertiaGround, hitPlayerRollingContacting;
    inline static ActionParameterKey invalidHitPlayerRolling, backStepWithTalk, cautionWaitFloor;
    inline static ActionFactoryEntry entry;
    static ActionNode* create(ActionCreateContext*);
};

}  // namespace game::ai
