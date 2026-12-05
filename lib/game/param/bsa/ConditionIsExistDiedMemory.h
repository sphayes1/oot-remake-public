#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionIsExistDiedMemoryMemoryTypeValue : int;

class ConditionIsExistDiedMemory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionIsExistDiedMemoryMemoryTypeValue& getMemoryType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionIsExistDiedMemoryMemoryTypeValue mMemoryType;
    unsigned char mMemoryTypeOverride;
};

}  // namespace game::bsa
