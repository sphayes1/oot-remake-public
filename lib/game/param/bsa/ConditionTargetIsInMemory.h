#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetIsInMemoryTargetSlotValue : int;
enum class ConditionTargetIsInMemoryMemoryTypeValue : int;

class ConditionTargetIsInMemory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetIsInMemoryTargetSlotValue& getTargetSlot();
    game::bsa::ConditionTargetIsInMemoryMemoryTypeValue& getMemoryType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetIsInMemoryMemoryTypeValue mMemoryType;
    game::bsa::ConditionTargetIsInMemoryTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mMemoryTypeOverride;
};

}  // namespace game::bsa
