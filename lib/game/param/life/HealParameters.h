#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class __attribute__((visibility("hidden"))) HealParametersHealCalculatorExtensionTypeValue;

class HealParameters {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::life::HealParametersHealCalculatorExtensionTypeValue& getHealCalculatorExtensionType();
};

}  // namespace game::life
