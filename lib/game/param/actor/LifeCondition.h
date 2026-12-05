#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class LifeConditionLoadRadiusDistanceTypeValue;

class LifeCondition {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getLoadRadius();
    engine::actor::LifeConditionLoadRadiusDistanceTypeValue& getLoadRadiusDistanceType();
    float& getUnloadRadiusOffset();
    float& getDisplayRadius();
    engine::actor::LifeConditionLoadRadiusDistanceTypeValue& getDisplayRadiusDistanceType();
    float& getDeleteRadiusOffset();
    float& getCalcRadius();
    engine::actor::LifeConditionLoadRadiusDistanceTypeValue& getCalcRadiusDistanceType();
    float& getCreateRadiusOffset();
};

}  // namespace engine::actor
