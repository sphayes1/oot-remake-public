#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionAIScheduleActionTypeActionTypeValue;

class ConditionAIScheduleActionType {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionAIScheduleActionTypeActionTypeValue& getActionType();
};

}  // namespace game::bsa
