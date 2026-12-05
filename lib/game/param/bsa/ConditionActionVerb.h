#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionActionVerbActionVerbValue : int;
enum class ConditionActionVerbActionSlotValue : int;

class ConditionActionVerb {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionActionVerbActionVerbValue& getActionVerb();
    game::bsa::ConditionActionVerbActionSlotValue& getActionSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionActionVerbActionSlotValue mActionSlot;
    game::bsa::ConditionActionVerbActionVerbValue mActionVerb;
    unsigned char mActionVerbOverride;
    unsigned char mActionSlotOverride;
};

}  // namespace game::bsa
