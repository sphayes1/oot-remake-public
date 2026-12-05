#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SolarSwitch {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getFullIrradiateTime();
};

}  // namespace game::object
