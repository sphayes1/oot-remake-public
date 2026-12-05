#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) WindReactionFluctuationFluctuationTypeValue;

class WindReactionFluctuation {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    phive::WindReactionFluctuationFluctuationTypeValue& getFluctuationType();
    float& getFluctuationPeriod();
};

}  // namespace phive
