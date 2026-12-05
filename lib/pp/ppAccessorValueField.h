#pragma once

#include "pp/ppResolvedValueFields.h"

namespace pp {

template <auto Getter, auto Radians = nullptr>
struct AccessorValueField {
    const char* name;

    template <class Owner>
    [[gnu::always_inline]] bool visit(Owner& owner, ValueVisitor& visitor) const {
        auto& value = Getter(owner);
        if constexpr (Radians == nullptr) {
            return visitor.field(name, value);
        } else {
            float& radians = Radians(owner);
            return visitResolvedAngle(visitor, name, value, radians);
        }
    }
};

}  // namespace pp
