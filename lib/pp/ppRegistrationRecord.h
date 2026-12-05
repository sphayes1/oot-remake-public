#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

template <class TypeOwner, bool First, class Object, class T, class Default>
static inline __attribute__((always_inline)) bool visitRegisteredField(
        ParamVisitor& visitor, Registration& field, Object* owner, const char* name, T& value,
        unsigned char Object::*flag, int index, const Default& defaultValue) {
    TypedParam<T> binding(value);
    const auto* type = registeredType<TypeOwner, Object, First>();
    field = {name, type, &(owner->*flag), index, owner, &binding, &defaultValue};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
