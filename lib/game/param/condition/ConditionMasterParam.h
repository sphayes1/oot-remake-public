#pragma once

#include "pp/ppParamVisitor.h"

namespace game::condition {

class ConditionMasterParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSleepParalysisGachaTimeSpeed();
};

}  // namespace game::condition
