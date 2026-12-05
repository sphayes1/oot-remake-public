#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionTargetLOSTargetSlotValue;

class ActionVerbPickConditionTargetLOS {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ActionVerbPickConditionTargetLOSTargetSlotValue& getTargetSlot();
    bool& getIsOK();
    bool& getIsOverrideCharactorType();
    sead::SafeString& getCharactorType();
    float& getAngle();
    bool& getIsCalcTargetDist();
    float& getDist();
};

}  // namespace game::bsa
