#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionIsExistAliveMemoryDataMemoryTypeValue : int;

class ConditionIsExistAliveMemoryData {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionIsExistAliveMemoryDataMemoryTypeValue& getMemoryType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionIsExistAliveMemoryDataMemoryTypeValue mMemoryType;
    unsigned char mMemoryTypeOverride;
};

}  // namespace game::bsa
