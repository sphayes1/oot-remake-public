#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionTargetTargetSlotValue;
class ActionVerbPickConditionTargetAttentionDoActionTypeValue;
class ActionVerbPickConditionTargetActionVerbAttributesValue;

class ActionVerbPickConditionTarget {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionVerbPickConditionTargetTargetSlotValue& getTargetSlot();
    bool& getIsInvalidTargetSlot();
    bool& getCheckAttentionDoActionType();
    game::bsa::ActionVerbPickConditionTargetAttentionDoActionTypeValue& getAttentionDoActionType();
    bool& getCheckActionVerbAttributes();
    game::bsa::ActionVerbPickConditionTargetActionVerbAttributesValue& getActionVerbAttributes();
    bool& getIsNegativeActionVerbAttributes();
    bool& getCheckIsForbidAttackPermission();
    bool& getIsNegativeForbidAttack();
};

}  // namespace game::bsa
