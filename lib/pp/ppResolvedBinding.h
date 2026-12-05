#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

template <class Binding, class... Args>
inline bool visitResolvedBinding(ValueVisitor& visitor, const char* name, Args&... args) {
    union {
        Binding value;
        TypedParam<Angle> angle;
    } binding{Binding(args...)};
    NamedValue field{name, &binding.value};
    return visitor.visit(field) == VisitResult::Stop;
}

template <class T>
inline bool visitResolvedScalar(ValueVisitor& visitor, const char* name, T& value) {
    return visitResolvedBinding<TypedParam<T>>(visitor, name, value);
}

}  // namespace pp
