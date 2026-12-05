#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

// Keep each getter lazy. A visitor that stops at one field must skip all later getters.
template <auto Getter>
struct ValueField {
    const char* name;

    template <class Owner>
    [[gnu::always_inline]] bool visit(Owner& owner, ValueVisitor& visitor) const {
        return visitor.field(name, (owner.*Getter)());
    }
};

template <class Owner, class First, class... Rest>
[[gnu::always_inline]] static inline VisitResult visitValueFields(
        Owner& owner, ValueVisitor& visitor, First first, Rest... rest) {
    if (PP_PARAM_EXPECT_STOP(first.visit(owner, visitor)))
        return VisitResult::Stop;
    if constexpr (sizeof...(Rest) != 0)
        return visitValueFields(owner, visitor, rest...);
    return VisitResult::Continue;
}

}  // namespace pp
