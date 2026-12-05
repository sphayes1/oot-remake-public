#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqPoeLandBattle;
pp::VisitResult visitValues(ActionSeqPoeLandBattle& owner, pp::ValueVisitor& visitor);

class ActionSeq_AmosMoveToTarget;
pp::VisitResult visitValues(ActionSeq_AmosMoveToTarget& owner, pp::ValueVisitor& visitor);

class ActionSeq_BattleBase;
pp::VisitResult visitValues(ActionSeq_BattleBase& owner, pp::ValueVisitor& visitor);

class ActionSeq_DodongoMoveToBomb;
pp::VisitResult visitValues(ActionSeq_DodongoMoveToBomb& owner, pp::ValueVisitor& visitor);

class ActionSeq_FishMoveToAndAction;
pp::VisitResult visitValues(ActionSeq_FishMoveToAndAction& owner, pp::ValueVisitor& visitor);

class ActionSeq_GanondorfCommonFlyingBattle;
pp::VisitResult visitValues(ActionSeq_GanondorfCommonFlyingBattle& owner, pp::ValueVisitor& visitor);

class ActionSeq_GeneralCounter;
pp::VisitResult visitValues(ActionSeq_GeneralCounter& owner, pp::ValueVisitor& visitor);

class ActionSeq_GuayWander;
pp::VisitResult visitValues(ActionSeq_GuayWander& owner, pp::ValueVisitor& visitor);

class ActionSeq_MoveToDefault;
pp::VisitResult visitValues(ActionSeq_MoveToDefault& owner, pp::ValueVisitor& visitor);

class ActionSeq_NearCreatePopup;
pp::VisitResult visitValues(ActionSeq_NearCreatePopup& owner, pp::ValueVisitor& visitor);

class ActionSeq_NoNaveMeshBattle;
pp::VisitResult visitValues(ActionSeq_NoNaveMeshBattle& owner, pp::ValueVisitor& visitor);

class ActionSeq_PickUp;
pp::VisitResult visitValues(ActionSeq_PickUp& owner, pp::ValueVisitor& visitor);

class ActionSeq_QuadrupedWander;
pp::VisitResult visitValues(ActionSeq_QuadrupedWander& owner, pp::ValueVisitor& visitor);

class ActionSeq_RangedAttackOrNearAttack;
pp::VisitResult visitValues(ActionSeq_RangedAttackOrNearAttack& owner, pp::ValueVisitor& visitor);

class ActionSeq_Timer;
pp::VisitResult visitValues(ActionSeq_Timer& owner, pp::ValueVisitor& visitor);

class ActionSeq_TurnTo;
pp::VisitResult visitValues(ActionSeq_TurnTo& owner, pp::ValueVisitor& visitor);

class ActionVerbPickConditionRayCast;
pp::VisitResult visitValues(ActionVerbPickConditionRayCast& owner, pp::ValueVisitor& visitor);

class ActionVerbPickConditionTargetIsBehind;
pp::VisitResult visitValues(ActionVerbPickConditionTargetIsBehind& owner, pp::ValueVisitor& visitor);

class ConditionDiffRotation;
pp::VisitResult visitValues(ConditionDiffRotation& owner, pp::ValueVisitor& visitor);

class ConditionGeneralCounterUnderZero;
pp::VisitResult visitValues(ConditionGeneralCounterUnderZero& owner, pp::ValueVisitor& visitor);

class ConditionNaviAttentionDistance;
pp::VisitResult visitValues(ConditionNaviAttentionDistance& owner, pp::ValueVisitor& visitor);

class ConditionTargetAngleSubs;
pp::VisitResult visitValues(ConditionTargetAngleSubs& owner, pp::ValueVisitor& visitor);

class ConditionTargetDiffHeight;
pp::VisitResult visitValues(ConditionTargetDiffHeight& owner, pp::ValueVisitor& visitor);

class ConditionTargetInfoIsValid;
pp::VisitResult visitValues(ConditionTargetInfoIsValid& owner, pp::ValueVisitor& visitor);

class ConditionTargetVelocity;
pp::VisitResult visitValues(ConditionTargetVelocity& owner, pp::ValueVisitor& visitor);

class OverrideReactVerbBase;
pp::VisitResult visitValues(OverrideReactVerbBase& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa

namespace game::bsa::ActionSeq {

class AIScheduleThreatReaction;
pp::VisitResult visitValues(AIScheduleThreatReaction& owner, pp::ValueVisitor& visitor);

class MoveToEdgeWithTurn;
pp::VisitResult visitValues(MoveToEdgeWithTurn& owner, pp::ValueVisitor& visitor);

}  // namespace game::bsa::ActionSeq
