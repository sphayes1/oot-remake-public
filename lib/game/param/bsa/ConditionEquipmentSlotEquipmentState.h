#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionEquipmentSlotEquipmentStateEquipmentStateValue : int;
enum class ConditionEquipmentSlotEquipmentStateCheckDynamicEquipmentSlotValue : int;

class ConditionEquipmentSlotEquipmentState {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionEquipmentSlotEquipmentStateEquipmentStateValue& getEquipmentState();
    game::bsa::ConditionEquipmentSlotEquipmentStateCheckDynamicEquipmentSlotValue& getCheckDynamicEquipmentSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionEquipmentSlotEquipmentStateCheckDynamicEquipmentSlotValue mCheckDynamicEquipmentSlot;
    game::bsa::ConditionEquipmentSlotEquipmentStateEquipmentStateValue mEquipmentState;
    unsigned char mEquipmentStateOverride;
    unsigned char mCheckDynamicEquipmentSlotOverride;
};

}  // namespace game::bsa
