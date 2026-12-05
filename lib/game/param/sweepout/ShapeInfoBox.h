#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class ShapeInfoBox {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getHalfRadius();
};

}  // namespace game::sweepout
