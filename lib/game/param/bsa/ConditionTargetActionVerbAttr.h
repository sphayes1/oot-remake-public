#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetActionVerbAttrTargetSlotValue : int;
enum class ConditionTargetActionVerbAttrAttributeValue : int;

class ConditionTargetActionVerbAttr {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetActionVerbAttrTargetSlotValue& getTargetSlot();
    game::bsa::ConditionTargetActionVerbAttrAttributeValue& getAttribute();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetActionVerbAttrAttributeValue mAttribute;
    game::bsa::ConditionTargetActionVerbAttrTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mAttributeOverride;
};

}  // namespace game::bsa
