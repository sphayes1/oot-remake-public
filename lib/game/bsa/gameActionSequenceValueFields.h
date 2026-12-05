#pragma once

#include "game/bsa/gameBehaviorValueFields.h"
#include "game/player/combatParameterTypes.h"
#include "game/player/combatSequenceParameters.h"
#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RangeKeepMoveAndSimpleAction {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBaseValues(pp::ValueVisitor& visitor);

    game::bsa::ActionVerb& getWaitActionVerb();
    game::bsa::TargetSlot& getTargetSlot();
    bool& getIsApproachStartEnter();
};

class ActionSeq_SimpleWithTurnForTarget : public ActionSeq_SimpleWithTurn {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnableLookIK();
    sead::SafeString& getLookingControllerName();
    game::bsa::TargetSlot& getLookIkTarget();
};

class ActionSeq_SpecifiedDistanceForwardMove : public ActionSeqBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistance();
    game::bsa::ActionVerb& getMoveActionVerb();
    bool& getUsePathFinding();
};

class ActionSeq_ViewWaitWithPeriodicAction {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBaseValues(pp::ValueVisitor& visitor);

    float& getActionIntervalBaseFrame();
    float& getActionIntervalRandomOfsFrame();
    game::bsa::ActionVerb& getPeriodicActionVerb();
};

class EyeLidParamGroup {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getOpenCloseApproachRatio();
    float& getBlinkInterval();
    float& getBlinkIntervalPlay();
    float& getBlinkTime();
    int& getBlinkCount();
    int& getBlinkCountPlay();
};

}  // namespace game::bsa
