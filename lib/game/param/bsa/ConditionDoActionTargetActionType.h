#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionDoActionTargetActionTypeDoActionTargetActionTypeValue : int;

class ConditionDoActionTargetActionType {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionDoActionTargetActionTypeDoActionTargetActionTypeValue& getDoActionTargetActionType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionDoActionTargetActionTypeDoActionTargetActionTypeValue mDoActionTargetActionType;
    unsigned char mDoActionTargetActionTypeOverride;
};

}  // namespace game::bsa
