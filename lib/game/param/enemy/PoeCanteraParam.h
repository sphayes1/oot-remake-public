#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeCanteraParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getFallSpeed();
};

}  // namespace game::enemy
