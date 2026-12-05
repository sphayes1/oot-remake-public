#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetLiftableIsBindStateTargetSlotValue : int;

class ConditionTargetLiftableIsBindState {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetLiftableIsBindStateTargetSlotValue& getTargetSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetLiftableIsBindStateTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
};

}  // namespace game::bsa
