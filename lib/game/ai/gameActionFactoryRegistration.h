#pragma once

#include "sead/prim/seadSafeString.h"
#include <stddef.h>
#include <stdint.h>

namespace game::ai {

class ActionNode;
class ActionCreateContext;

struct ActionParameterKey {
    int32_t index;
    bool resolved;
    const char* name;

    void initialize(const sead::SafeString& key);
};

namespace actionKeys {
inline constexpr char sinkFloor[] = "SinkFloor";
inline constexpr char hookshotIgnoreInertiaGround[] = "HookshotIgnoreInertiaGround";
inline constexpr char hitPlayerRollingContacting[] = "HitPlayerRollingContacting";
inline constexpr char invalidHitPlayerRolling[] = "InvalidHitPlayerRolling";
inline constexpr char backStepWithTalk[] = "BackStepWithTalk";
inline constexpr char cautionWaitFloor[] = "CautionWaitFloor";
}  // namespace actionKeys

struct ActionFactoryLink {
    ActionFactoryLink* next;
    ActionFactoryLink* previous;

    void insertAfter(ActionFactoryLink& head) {
        ActionFactoryLink* successor = head.next;
        head.next = this;
        next = successor;
        previous = &head;
        if (successor)
            successor->previous = this;
    }
};

struct ActionFactoryEntry {
    uint32_t id;
    ActionNode* (*create)(ActionCreateContext*);
    ActionFactoryLink link;
};

struct ActionFactoryRegistry {
    ActionFactoryLink head;
    int32_t count;
    int32_t linkOffset;

    static ActionFactoryRegistry& instance();
    void prepend(ActionFactoryLink* link);
};

static_assert(sizeof(ActionParameterKey) == 0x10);
static_assert(offsetof(ActionParameterKey, name) == 0x8);
static_assert(sizeof(ActionFactoryEntry) == 0x20);
static_assert(offsetof(ActionFactoryEntry, link) == 0x10);
static_assert(offsetof(ActionFactoryRegistry, linkOffset) == 0x14);

enum class FactoryInsertion { Registry, Link };

template <uint32_t Id, FactoryInsertion Insertion = FactoryInsertion::Registry>
class ActionFactoryRegistration {
public:
    static void initialize() {
        sinkFloor.initialize(actionKeys::sinkFloor);
        hookshotIgnoreInertiaGround.initialize(actionKeys::hookshotIgnoreInertiaGround);
        hitPlayerRollingContacting.initialize(actionKeys::hitPlayerRollingContacting);
        invalidHitPlayerRolling.initialize(actionKeys::invalidHitPlayerRolling);
        backStepWithTalk.initialize(actionKeys::backStepWithTalk);
        cautionWaitFloor.initialize(actionKeys::cautionWaitFloor);

        entry.id = Id;
        entry.create = create;
        entry.link = {};
        ActionFactoryRegistry& registry = ActionFactoryRegistry::instance();
        auto* link = reinterpret_cast<ActionFactoryLink*>(
            reinterpret_cast<uintptr_t>(&entry) + registry.linkOffset);
        if constexpr (Insertion == FactoryInsertion::Link)
            link->insertAfter(registry.head);
        else
            registry.prepend(link);
        ++registry.count;
    }

private:
    inline static ActionParameterKey sinkFloor, hookshotIgnoreInertiaGround, hitPlayerRollingContacting;
    inline static ActionParameterKey invalidHitPlayerRolling, backStepWithTalk, cautionWaitFloor;
    inline static ActionFactoryEntry entry;
    static ActionNode* create(ActionCreateContext*);
};

}  // namespace game::ai
