#pragma once

#include "pp/ppCurveRegistration.h"

namespace pp {

template <bool First = false, class Owner, class T, class Default, class Flags>
inline __attribute__((always_inline)) bool visitParameterField(
        ParamVisitor& visitor, Owner* owner, const char* name, T& value,
        Flags overrideFlags, int index, const Default& defaultValue) {
    TypedParam<T> param(value);
    const auto* type = registeredType<Owner, Owner, First>();
    auto* flag = overrideAddress(owner, overrideFlags, index);
    Registration field;
    if constexpr (First) {
        field.name = name;
        field.index = index;
        field.overrideFlag = flag;
        field.owner = owner;
        field.value = &param;
        field.ownerType = type;
        field.defaultValue = &defaultValue;
    } else {
        field = {name, type, flag, index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == VisitResult::Stop;
}


template <bool First, class Owner, class Flags>
inline __attribute__((always_inline)) bool visitCurveField(
        ParamVisitor& visitor, Owner* owner, const char* name, Curve& value,
        Flags flags, int index, const Curve& defaultValue) {
    TypedParam<Curve> param(value);
    const auto* type = registeredType<Owner, Owner, First>();
    Registration field;
    field.name = name;
    auto* flag = overrideAddress(owner, flags, index);
    field.ownerType = type;
    field.overrideFlag = flag;
    field.index = index;
    field.owner = owner;
    field.value = &param;
    field.defaultValue = &defaultValue;
    return visitor.visit(field) == VisitResult::Stop;
}

template <bool First = false, class Owner, __SIZE_TYPE__ N>
inline __attribute__((always_inline)) bool visitParameterField(
        ParamVisitor& visitor, Owner* owner, const char* name, Curve& value,
        unsigned char (Owner::*flags)[N], int index, const Curve& defaultValue) {
    return visitCurveField<First>(visitor, owner, name, value, flags, index, defaultValue);
}

template <bool First = false, class Owner>
inline __attribute__((always_inline)) bool visitParameterField(
        ParamVisitor& visitor, Owner* owner, const char* name, Curve& value,
        unsigned char Owner::*flag, int index, const Curve& defaultValue) {
    return visitCurveField<First>(visitor, owner, name, value, flag, index, defaultValue);
}

}  // namespace pp
