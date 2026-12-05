#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class __attribute__((visibility("hidden"))) SpStepRateTargetParamSpStepRateTargetValue;

class SpStepRateTargetParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::actor::SpStepRateTargetParamSpStepRateTargetValue& getSpStepRateTarget();
};

}  // namespace game::actor
