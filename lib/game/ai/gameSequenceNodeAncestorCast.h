#pragma once

#include "game/ai/gameNodeParentCast.h"

namespace game::ai {

template <class First, class... Rest>
[[gnu::always_inline]] inline ActionNode* castToAncestor(
        ActionNode* node, const NodeTypeInfo* requested) {
    if constexpr (sizeof...(Rest) == 0) {
        return requested == nodeType<First>() ? node : nullptr;
    } else {
        if (__builtin_expect_with_probability(requested == nodeType<First>(), true, 0.01))
            return node;
        return castToAncestor<Rest...>(node, requested);
    }
}

template <class Owner, class Parent, class... Ancestors>
ActionNode* castNodeThroughAncestors(ActionNode* node, const NodeTypeInfo* requested) {
    constexpr double matchProbability = 0.01;
    if (__builtin_expect_with_probability(
            requested == parentCastLocalNodeType<Owner, Parent>(), true, matchProbability))
        return node;
    return castToAncestor<Parent, Ancestors...>(node, requested);
}

}  // namespace game::ai
