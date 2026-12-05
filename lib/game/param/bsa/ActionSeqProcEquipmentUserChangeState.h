#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class __attribute__((visibility("hidden"))) ActionSeqProcEquipmentUserChangeStateDynamicEquipmentSlotValue : int;
enum class __attribute__((visibility("hidden"))) ActionSeqProcEquipmentUserChangeStateEquipmentStateValue : int;

class ActionSeqProcEquipmentUserChangeState {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionSeqProcEquipmentUserChangeStateDynamicEquipmentSlotValue& getDynamicEquipmentSlot();
    game::bsa::ActionSeqProcEquipmentUserChangeStateEquipmentStateValue& getEquipmentState();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    game::bsa::ActionSeqProcEquipmentUserChangeStateDynamicEquipmentSlotValue mDynamicEquipmentSlot;
    game::bsa::ActionSeqProcEquipmentUserChangeStateEquipmentStateValue mEquipmentState;
    unsigned char mDynamicEquipmentSlotOverride;
    unsigned char mEquipmentStateOverride;
};

}  // namespace game::bsa
