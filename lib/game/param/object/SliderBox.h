#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SliderBox {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getRespawnMove();
};

}  // namespace game::object
