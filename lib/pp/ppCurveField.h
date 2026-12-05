#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

template <bool First = false, class Owner, class T, class Default>
[[gnu::always_inline]] inline bool registerCurveTableField(
        ParamVisitor& visitor, Owner* owner, const char* name, T& value,
        unsigned char Owner::*overrideFlag, int index, const Default& defaultValue) {
    TypedParam<T> param(value);
    const auto* type = typeOf<Owner>();
    auto* flag = &(owner->*overrideFlag);
    Registration field;
    if constexpr (First) {
        field.overrideFlag = flag;
        field.value = &param;
        field.ownerType = type;
        field.index = index;
        field.name = name;
        field.owner = owner;
        field.defaultValue = &defaultValue;
    } else if constexpr (__is_same(T, Curve)) {
        field.ownerType = type;
        field.name = name;
        field.index = index;
        field.overrideFlag = flag;
        field.owner = owner;
        field.value = &param;
        field.defaultValue = &defaultValue;
    } else {
        field = {name, type, flag, index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
