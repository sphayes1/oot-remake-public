#pragma once

#include "game/ai/gameActionNodeTypeCast.h"

namespace game::ai {

template <class Owner, class Parent>
[[gnu::always_inline]] inline const NodeTypeInfo* parentCastLocalNodeType() {
    using Slot = LocalNodeType<Owner, Parent>;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.1)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&Slot::descriptor) NodeClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &Slot::descriptor;
}

template <class Owner, class Parent>
ActionNode* castNodeWithParent(ActionNode* node, const NodeTypeInfo* requested) {
    using Ancestor = typename NodeParent<Parent>::Type;
    constexpr double matchProbability = 0.01;

    if (__builtin_expect_with_probability(
            requested == parentCastLocalNodeType<Owner, Parent>(), true, matchProbability))
        return node;
    if (__builtin_expect_with_probability(
            requested == nodeType<Parent>(), true, matchProbability))
        return node;
    return Ancestor::cast(node, requested);
}

}  // namespace game::ai
