#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

inline bool visitResolvedAngle(ValueVisitor& visitor, const char* name, float& degrees, float& radians) {
    TypedParam<Angle> param(degrees, radians);
    NamedValue field{name, &param};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
