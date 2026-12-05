#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

template <class TypeOwner, bool First, class Object, class T, class Default>
static inline __attribute__((always_inline)) bool visitFieldRegistration(
        ParamVisitor& visitor, Object* owner, const char* name, T& value,
        unsigned char Object::*flag, int index, const Default& defaultValue) {
    Registration field;
    TypedParam<T> param(value);
    const auto* type = registeredType<TypeOwner, Object, First>();
    field = {name, type, &(owner->*flag), index, owner, &param, &defaultValue};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
