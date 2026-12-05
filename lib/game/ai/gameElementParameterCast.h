#pragma once

#include "game/ai/gameActionNodeTypeCast.h"

namespace game::ai {

class NodeParameterType;
class NodeParameterBase;
class NodeParameterRoot;

template <class Owner, class Parent>
[[gnu::always_inline]] inline const NodeTypeInfo* localElementParameterType() {
    using Slot = LocalNodeType<Owner, Parent>;
    auto& descriptor = Slot::descriptor;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&descriptor) NodeClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &descriptor;
}

template <class Owner, class Parent>
NodeParameterType* castElementParameter(NodeParameterType* parameter, const NodeTypeInfo* requested) {
    if (requested == localElementParameterType<Owner, Parent>())
        return parameter;
    if (requested == nodeType<Parent>())
        return parameter;
    if (__builtin_expect_with_probability(requested == nodeType<NodeParameterType>(), true, 0.9))
        return parameter;
    return requested == nodeType<NodeParameterBase>() ? parameter : nullptr;
}

}  // namespace game::ai
