#pragma once

#include "pp/ppValueFields.h"
#include "pp/ppResolvedAngle.h"

namespace pp {

// A value getter returns one reference. An angle has separate degree and radian getters.
// Both forms can use the same adapter storage during a field visit.
template <class T>
union ResolvedFieldAdapter {
    TypedParam<T> value;
    TypedParam<Angle> angle;

    explicit ResolvedFieldAdapter(T& v) : value(v) {}
    ResolvedFieldAdapter(float& degrees, float& radians) : angle(degrees, radians) {}
};

template <class Owner, class T>
[[gnu::always_inline]] static inline T& readResolvedValue(Owner& owner, T& (Owner::*getter)()) {
    return (owner.*getter)();
}

template <class Owner, class T>
[[gnu::always_inline]] static inline T& readResolvedValue(Owner& owner, T& (*getter)(Owner&)) {
    return getter(owner);
}

template <auto Getter, auto Radians = nullptr>
struct ResolvedValueField {
    const char* name;

    template <class Owner>
    [[gnu::always_inline]] bool visit(Owner& owner, ValueVisitor& visitor) const {
        auto& value = readResolvedValue(owner, Getter);
        NamedValue field;
        if constexpr (Radians == nullptr) {
            ResolvedFieldAdapter adapter(value);
            field = {name, &adapter.value};
            return visitor.visit(field) == VisitResult::Stop;
        } else {
            float& radians = readResolvedValue(owner, Radians);
            ResolvedFieldAdapter<float> adapter(value, radians);
            field = {name, &adapter.angle};
            return visitor.visit(field) == VisitResult::Stop;
        }
    }
};

template <auto Degrees, auto Radians>
struct AngleField {
    const char* name;

    template <class Owner>
    [[gnu::always_inline]] bool visit(Owner& owner, ValueVisitor& visitor) const {
        float& degrees = (owner.*Degrees)();
        float& radians = (owner.*Radians)();
        return visitResolvedAngle(visitor, name, degrees, radians);
    }
};

}  // namespace pp
