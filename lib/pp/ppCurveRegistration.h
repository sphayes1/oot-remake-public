#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

// Array-backed overrides use the registration index. Other layouts supply the flag directly.
template <class Object, __SIZE_TYPE__ N>
inline unsigned char* overrideAddress(Object* owner, unsigned char (Object::*flags)[N], int index) {
    return &(owner->*flags)[index];
}

template <class Object>
inline unsigned char* overrideAddress(Object* owner, unsigned char Object::*flag, int) {
    return &(owner->*flag);
}

template <bool First = false, class Object, class T, class Flags, class Default>
inline __attribute__((always_inline)) bool registerParameter(
        ParamVisitor& visitor, Object* owner, const char* name, T& value,
        Flags flags, int index, const Default& defaultValue) {
    TypedParam<T> param(value);
    const TypeInfo* type;
    if constexpr (__is_same(Flags, unsigned char Object::*))
        type = typeOf<Object>();
    else
        type = registeredType<Object, Object, First>();

    auto* flag = overrideAddress(owner, flags, index);
    Registration field;
    if constexpr (First) {
        field.name = name;
        field.index = index;
        field.overrideFlag = flag;
        field.owner = owner;
        field.value = &param;
        field.ownerType = type;
        field.defaultValue = &defaultValue;
    } else if constexpr (__is_same(T, Curve)) {
        field.defaultValue = &defaultValue;
        field.ownerType = type;
        field.name = name;
        field.overrideFlag = flag;
        field.index = index;
        field.owner = owner;
        field.value = &param;
    } else {
        field = {name, type, flag, index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
