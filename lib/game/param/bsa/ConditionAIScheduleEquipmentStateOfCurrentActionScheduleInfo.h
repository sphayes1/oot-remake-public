#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoEquipStateValue : int;

class ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfo {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoEquipStateValue& getEquipState();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionAIScheduleEquipmentStateOfCurrentActionScheduleInfoEquipStateValue mEquipState;
    unsigned char mEquipStateOverride;
};

}  // namespace game::bsa
