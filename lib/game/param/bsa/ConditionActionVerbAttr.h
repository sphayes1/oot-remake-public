#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionActionVerbAttrAttributeValue : int;

class ConditionActionVerbAttr {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionActionVerbAttrAttributeValue& getAttribute();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionActionVerbAttrAttributeValue mAttribute;
    unsigned char mAttributeOverride;
};

}  // namespace game::bsa
