#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetBrainVerbAttrTargetSlotValue : int;
enum class ConditionTargetBrainVerbAttrAttributeValue : int;

class ConditionTargetBrainVerbAttr {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetBrainVerbAttrTargetSlotValue& getTargetSlot();
    game::bsa::ConditionTargetBrainVerbAttrAttributeValue& getAttribute();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetBrainVerbAttrAttributeValue mAttribute;
    game::bsa::ConditionTargetBrainVerbAttrTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mAttributeOverride;
};

}  // namespace game::bsa
