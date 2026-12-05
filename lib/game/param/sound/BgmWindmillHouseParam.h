#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmWindmillHouseParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getPitchCurve();
};

}  // namespace game::sound
