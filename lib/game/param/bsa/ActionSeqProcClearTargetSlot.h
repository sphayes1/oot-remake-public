#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ActionSeqProcClearTargetSlotSlotValue : int;

class ActionSeqProcClearTargetSlot {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcClearTargetSlotSlotValue& getSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcClearTargetSlotSlotValue mSlot;
    unsigned char mSlotOverride;
};

}  // namespace game::bsa
