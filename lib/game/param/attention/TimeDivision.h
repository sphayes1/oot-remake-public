#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class __attribute__((visibility("hidden"))) TimeDivisionTimeDivisionValue;

class TimeDivision {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::attention::TimeDivisionTimeDivisionValue& getTimeDivision();
};

}  // namespace game::attention
