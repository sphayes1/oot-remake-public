#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionHasLOSToTargetTargetSlotValue : int;

class ConditionHasLOSToTarget {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionHasLOSToTargetTargetSlotValue& getTargetSlot();
    bool& getSuffix();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionHasLOSToTargetTargetSlotValue mTargetSlot;
    bool mSuffix;
    unsigned char mTargetSlotOverride;
    unsigned char mSuffixOverride;
};

}  // namespace game::bsa
