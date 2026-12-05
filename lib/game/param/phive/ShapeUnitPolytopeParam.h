#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitPolytopeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getConvexRadius();
    bool& getShrinkByRadius();
};

}  // namespace phive
