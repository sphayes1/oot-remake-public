#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionEquipmentSlotEquippedCheckDynamicEquipmentSlotValue : int;

class ConditionEquipmentSlotEquipped {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getEquipped();
    game::bsa::ConditionEquipmentSlotEquippedCheckDynamicEquipmentSlotValue& getCheckDynamicEquipmentSlot();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionEquipmentSlotEquippedCheckDynamicEquipmentSlotValue mCheckDynamicEquipmentSlot;
    bool mEquipped;
    unsigned char mEquippedOverride;
    unsigned char mCheckDynamicEquipmentSlotOverride;
};

}  // namespace game::bsa
