#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_MoveToAndActionTargetSlotValue;

class ActionSeq_MoveToAndAction {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getActionDist();
    float& getMoveStartDist();
    float& getWalkDist();
    ActionSeq_MoveToAndActionTargetSlotValue& getTargetSlot();
    bool& getUsePathFinding();
    bool& getUseStopAndTurnInMoveing();
    float& getMinAngleConsiderFacingDeg();
    sead::SafeString& getWalkActionVerbVariation();
    sead::SafeString& getRunActionVerbVariation();
    bool& getIsCalcOnXZPlaneToTarget();
};

}  // namespace game::bsa
