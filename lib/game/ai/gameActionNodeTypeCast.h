#pragma once

#include "pp/ppGuardedParamType.h"

namespace game::ai {

class ActionNode;
class NodeTypeInfo {
public:
    virtual bool isDerived(const NodeTypeInfo* requested) const = 0;
};

template <class Parent>
class NodeClassInfo : public NodeTypeInfo {
public:
    NodeClassInfo() {}
    bool isDerived(const NodeTypeInfo* requested) const override;
};

template <class Owner, class Parent>
struct LocalNodeType {
    [[gnu::visibility("hidden")]] static long long guard;
    [[gnu::visibility("hidden")]] static NodeClassInfo<Parent> descriptor;
};

template <class Owner>
struct NodeParent;

template <class Owner>
[[gnu::always_inline]] inline const NodeTypeInfo* nodeType() {
    static NodeClassInfo<typename NodeParent<Owner>::Type> descriptor;
    return &descriptor;
}

template <class Owner, class Parent>
[[gnu::always_inline]] inline const NodeTypeInfo* localNodeType() {
    using Slot = LocalNodeType<Owner, Parent>;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&Slot::descriptor) NodeClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &Slot::descriptor;
}

// The local descriptor is checked before the shared parent descriptors.
template <class Owner, class Parent, bool RareMatch>
ActionNode* castNode(ActionNode* node, const NodeTypeInfo* requested) {
    using Ancestor = typename NodeParent<Parent>::Type;
    using Base = typename NodeParent<Ancestor>::Type;
    constexpr double matchProbability = RareMatch ? 0.00001 : 0.01;

    if (__builtin_expect_with_probability(requested == localNodeType<Owner, Parent>(),
                                          true, matchProbability))
        return node;
    if (__builtin_expect_with_probability(requested == nodeType<Parent>(),
                                          true, matchProbability))
        return node;
    if (__builtin_expect_with_probability(requested == nodeType<Ancestor>(),
                                          true, matchProbability))
        return node;
    return Base::cast(node, requested);
}

}  // namespace game::ai
