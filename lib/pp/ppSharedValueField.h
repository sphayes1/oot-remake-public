#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

template <class T, class... Args>
inline bool visitBoundValue(ValueVisitor& visitor, NamedValue& field, const char* name, Args&... args) {
    TypedParam<T> binding(args...);
    field = {name, &binding};
    return visitor.visit(field) == VisitResult::Stop;
}

template <class T>
inline bool visitSharedField(ValueVisitor& visitor, NamedValue& field, const char* name, T& value) {
    return visitBoundValue<T>(visitor, field, name, value);
}

inline bool visitSharedAngle(ValueVisitor& visitor, NamedValue& field, const char* name, float& degrees, float& radians) {
    return visitBoundValue<Angle>(visitor, field, name, degrees, radians);
}

}  // namespace pp
