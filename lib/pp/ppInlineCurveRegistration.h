#pragma once

#include "pp/ppCurveRegistration.h"

namespace pp {

static inline __attribute__((always_inline)) const Curve& defaultCurve(long long& guard, unsigned char (&storage)[sizeof(Curve)],
                                 int kind, float scale, int count, const float* points) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&guard);
    const bool needsInit = (__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0;
#ifdef PP_CURVE_INIT_PROBABILITY
    constexpr double initProbability = PP_CURVE_INIT_PROBABILITY;
#else
    constexpr double initProbability = 0.1;
#endif
    if (__builtin_expect_with_probability(needsInit, true, initProbability)) {
        if (__cxa_guard_acquire(&guard)) {
            ::new (storage) Curve{kind, scale, count, points};
            __cxa_guard_release(&guard);
        }
    }
    return *__builtin_launder(reinterpret_cast<const Curve*>(storage));
}

template <class Owner, bool First = false, class T, class Flag, class Default>
static inline __attribute__((always_inline)) bool visitValueRegistration(
        ParamVisitor& visitor, Owner* owner, const char* name, T& value,
        Flag Owner::*flags, int index, const Default& defaultValue) {
    TypedParam<T> param(value);
    const auto* type = registeredType<Owner, Owner, First>();

    Registration field;
    if constexpr (__is_same(T, Curve)) {
        field.defaultValue = &defaultValue;
        field.name = name;
        field.overrideFlag = overrideAddress(owner, flags, index);
        field.ownerType = type;
        field.index = index;
        field.owner = owner;
        field.value = &param;
    } else {
        field = {name, type, overrideAddress(owner, flags, index), index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
