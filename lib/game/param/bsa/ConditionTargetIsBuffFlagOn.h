#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionTargetIsBuffFlagOnTargetSlotValue;
class __attribute__((visibility("hidden"))) ConditionTargetIsBuffFlagOnBuffFlagValue;

class ConditionTargetIsBuffFlagOn {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetIsBuffFlagOnTargetSlotValue& getTargetSlot();
    game::bsa::ConditionTargetIsBuffFlagOnBuffFlagValue& getBuffFlag();
};

}  // namespace game::bsa
