#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

template <class T, class... Args>
inline bool visitAlignedBinding(ValueVisitor& visitor, const char* name, Args&... args) {
    TypedParam<T> binding(args...);
    alignas(16) NamedValue field{name, &binding};
    return visitor.visit(field) == VisitResult::Stop;
}

template <class T>
inline bool visitAlignedField(ValueVisitor& visitor, const char* name, T& value) {
    return visitAlignedBinding<T>(visitor, name, value);
}

inline bool visitAlignedAngle(ValueVisitor& visitor, const char* name, float& degrees, float& radians) {
    return visitAlignedBinding<Angle>(visitor, name, degrees, radians);
}

}  // namespace pp
