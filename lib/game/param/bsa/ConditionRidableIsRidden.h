#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionRidableIsRiddenTargetSlotValue : int;

class ConditionRidableIsRidden {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsTargetSlotUse();
    game::bsa::ConditionRidableIsRiddenTargetSlotValue& getTargetSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionRidableIsRiddenTargetSlotValue mTargetSlot;
    bool mIsTargetSlotUse;
    unsigned char mIsTargetSlotUseOverride;
    unsigned char mTargetSlotOverride;
};

}  // namespace game::bsa
