#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SwitchStepOnTwoPeople {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSliderLimitMinOnOnePerson();
    float& getOriginalSliderLimitMax();
};

}  // namespace game::object
