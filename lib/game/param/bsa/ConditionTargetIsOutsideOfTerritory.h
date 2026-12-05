#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetIsOutsideOfTerritoryTargetSlotValue : int;

class ConditionTargetIsOutsideOfTerritory {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetIsOutsideOfTerritoryTargetSlotValue& getTargetSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetIsOutsideOfTerritoryTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
};

}  // namespace game::bsa
