#include "game/bsa/gameActionSequenceValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/player/combatParameterTypes.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSlot>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqPoeLandBattleValueAccess {
pp::VisitResult visitBase(ActionSeqPoeLandBattle& owner, pp::ValueVisitor& visitor);

inline constexpr char kAttackIntarvalParamKeyName[] = "AttackIntarvalParamKeyName";
inline constexpr char kIsUseInstantInterval[] = "IsUseInstantInterval";
inline constexpr char kAttackStartDist[] = "AttackStartDist";
inline constexpr char kDetectionDist[] = "DetectionDist";
inline constexpr char kWrapAroundCancelDist[] = "WrapAroundCancelDist";
inline constexpr char kBattleTargetFacingAngle[] = "BattleTargetFacingAngle";

sead::SafeString& getAttackIntarvalParamKeyName(ActionSeqPoeLandBattle& owner);
bool& getIsUseInstantInterval(ActionSeqPoeLandBattle& owner);
float& getAttackStartDist(ActionSeqPoeLandBattle& owner);
float& getDetectionDist(ActionSeqPoeLandBattle& owner);
float& getWrapAroundCancelDist(ActionSeqPoeLandBattle& owner);
float& getBattleTargetFacingAngle(ActionSeqPoeLandBattle& owner);
}  // namespace ActionSeqPoeLandBattleValueAccess

pp::VisitResult visitValues(ActionSeqPoeLandBattle& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeqPoeLandBattleValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAttackIntarvalParamKeyName>{fields::kAttackIntarvalParamKeyName},
        pp::AccessorValueField<&fields::getIsUseInstantInterval>{fields::kIsUseInstantInterval},
        pp::AccessorValueField<&fields::getAttackStartDist>{fields::kAttackStartDist},
        pp::AccessorValueField<&fields::getDetectionDist>{fields::kDetectionDist},
        pp::AccessorValueField<&fields::getWrapAroundCancelDist>{fields::kWrapAroundCancelDist},
        pp::AccessorValueField<&fields::getBattleTargetFacingAngle>{fields::kBattleTargetFacingAngle});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_AmosMoveToTargetValueAccess {
pp::VisitResult visitBase(ActionSeq_AmosMoveToTarget& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kUseJudgeReachToTargetPos[] = "UseJudgeReachToTargetPos";
inline constexpr char kIsNoWaitActionMove[] = "IsNoWaitActionMove";
inline constexpr char kUsePathfinding[] = "UsePathfinding";
inline constexpr char kIsCorrectAtReachToTargetPos[] = "IsCorrectAtReachToTargetPos";

game::bsa::TargetSlot& getTargetSlot(ActionSeq_AmosMoveToTarget& owner);
bool& getUseJudgeReachToTargetPos(ActionSeq_AmosMoveToTarget& owner);
bool& getIsNoWaitActionMove(ActionSeq_AmosMoveToTarget& owner);
bool& getUsePathfinding(ActionSeq_AmosMoveToTarget& owner);
bool& getIsCorrectAtReachToTargetPos(ActionSeq_AmosMoveToTarget& owner);
}  // namespace ActionSeq_AmosMoveToTargetValueAccess

pp::VisitResult visitValues(ActionSeq_AmosMoveToTarget& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_AmosMoveToTargetValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getUseJudgeReachToTargetPos>{fields::kUseJudgeReachToTargetPos},
        pp::AccessorValueField<&fields::getIsNoWaitActionMove>{fields::kIsNoWaitActionMove},
        pp::AccessorValueField<&fields::getUsePathfinding>{fields::kUsePathfinding},
        pp::AccessorValueField<&fields::getIsCorrectAtReachToTargetPos>{fields::kIsCorrectAtReachToTargetPos});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_BattleBaseValueAccess {
pp::VisitResult visitBase(ActionSeq_BattleBase& owner, pp::ValueVisitor& visitor);

inline constexpr char kAttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char kAttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char kAttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char kAttackIntervalTimeGuarded[] = "AttackIntervalTimeGuarded";
inline constexpr char kAttackIntervalTimeMinGrdedCombo[] = "AttackIntervalTimeMinGrdedCombo";
inline constexpr char kAttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char kIsActivateLookCtrlWaistOnAttack[] = "IsActivateLookCtrlWaistOnAttack";

int& getAttackPermissionLimit(ActionSeq_BattleBase& owner);
float& getAttackIntervalRatio(ActionSeq_BattleBase& owner);
float& getAttackIntervalTimeFromDamage(ActionSeq_BattleBase& owner);
float& getAttackIntervalTimeGuarded(ActionSeq_BattleBase& owner);
float& getAttackIntervalTimeMinGrdedCombo(ActionSeq_BattleBase& owner);
float& getAttackIntervalTimeFromGuard(ActionSeq_BattleBase& owner);
bool& getIsActivateLookCtrlWaistOnAttack(ActionSeq_BattleBase& owner);
}  // namespace ActionSeq_BattleBaseValueAccess

pp::VisitResult visitValues(ActionSeq_BattleBase& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_BattleBaseValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAttackPermissionLimit>{fields::kAttackPermissionLimit},
        pp::AccessorValueField<&fields::getAttackIntervalRatio>{fields::kAttackIntervalRatio},
        pp::AccessorValueField<&fields::getAttackIntervalTimeFromDamage>{fields::kAttackIntervalTimeFromDamage},
        pp::AccessorValueField<&fields::getAttackIntervalTimeGuarded>{fields::kAttackIntervalTimeGuarded},
        pp::AccessorValueField<&fields::getAttackIntervalTimeMinGrdedCombo>{fields::kAttackIntervalTimeMinGrdedCombo},
        pp::AccessorValueField<&fields::getAttackIntervalTimeFromGuard>{fields::kAttackIntervalTimeFromGuard},
        pp::AccessorValueField<&fields::getIsActivateLookCtrlWaistOnAttack>{fields::kIsActivateLookCtrlWaistOnAttack});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_DodongoMoveToBombValueAccess {
pp::VisitResult visitBase(ActionSeq_DodongoMoveToBomb& owner, pp::ValueVisitor& visitor);

inline constexpr char kEatStartDistance[] = "EatStartDistance";
inline constexpr char kMoveActionVerb[] = "MoveActionVerb";
inline constexpr char kMoveActionVariation[] = "MoveActionVariation";
inline constexpr char kTurnActionVerb[] = "TurnActionVerb";
inline constexpr char kTurnActionVariation[] = "TurnActionVariation";

float& getEatStartDistance(ActionSeq_DodongoMoveToBomb& owner);
game::bsa::ActionVerb& getMoveActionVerb(ActionSeq_DodongoMoveToBomb& owner);
sead::SafeString& getMoveActionVariation(ActionSeq_DodongoMoveToBomb& owner);
game::bsa::ActionVerb& getTurnActionVerb(ActionSeq_DodongoMoveToBomb& owner);
sead::SafeString& getTurnActionVariation(ActionSeq_DodongoMoveToBomb& owner);
}  // namespace ActionSeq_DodongoMoveToBombValueAccess

pp::VisitResult visitValues(ActionSeq_DodongoMoveToBomb& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_DodongoMoveToBombValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEatStartDistance>{fields::kEatStartDistance},
        pp::AccessorValueField<&fields::getMoveActionVerb>{fields::kMoveActionVerb},
        pp::AccessorValueField<&fields::getMoveActionVariation>{fields::kMoveActionVariation},
        pp::AccessorValueField<&fields::getTurnActionVerb>{fields::kTurnActionVerb},
        pp::AccessorValueField<&fields::getTurnActionVariation>{fields::kTurnActionVariation});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_FishMoveToAndActionValueAccess {
pp::VisitResult visitBase(ActionSeq_FishMoveToAndAction& owner, pp::ValueVisitor& visitor);

inline constexpr char kActionDist[] = "ActionDist";
inline constexpr char kMoveStartDist[] = "MoveStartDist";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kMoveAction[] = "MoveAction";
inline constexpr char kIsDoActionWait[] = "IsDoActionWait";

float& getActionDist(ActionSeq_FishMoveToAndAction& owner);
float& getMoveStartDist(ActionSeq_FishMoveToAndAction& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_FishMoveToAndAction& owner);
game::bsa::ActionVerb& getMoveAction(ActionSeq_FishMoveToAndAction& owner);
bool& getIsDoActionWait(ActionSeq_FishMoveToAndAction& owner);
}  // namespace ActionSeq_FishMoveToAndActionValueAccess

pp::VisitResult visitValues(ActionSeq_FishMoveToAndAction& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_FishMoveToAndActionValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActionDist>{fields::kActionDist},
        pp::AccessorValueField<&fields::getMoveStartDist>{fields::kMoveStartDist},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getMoveAction>{fields::kMoveAction},
        pp::AccessorValueField<&fields::getIsDoActionWait>{fields::kIsDoActionWait});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_GanondorfCommonFlyingBattleValueAccess {
pp::VisitResult visitBase(ActionSeq_GanondorfCommonFlyingBattle& owner, pp::ValueVisitor& visitor);

inline constexpr char kUseSpecialAttackWhenCrossRange[] = "UseSpecialAttackWhenCrossRange";
inline constexpr char kInThreshold[] = "InThreshold";
inline constexpr char kOutThreshold[] = "OutThreshold";
inline constexpr char kSecondHalfBattleStartAttack[] = "SecondHalfBattleStartAttack";

bool& getUseSpecialAttackWhenCrossRange(ActionSeq_GanondorfCommonFlyingBattle& owner);
float& getInThreshold(ActionSeq_GanondorfCommonFlyingBattle& owner);
float& getOutThreshold(ActionSeq_GanondorfCommonFlyingBattle& owner);
game::bsa::ActionVerb& getSecondHalfBattleStartAttack(ActionSeq_GanondorfCommonFlyingBattle& owner);
}  // namespace ActionSeq_GanondorfCommonFlyingBattleValueAccess

pp::VisitResult visitValues(ActionSeq_GanondorfCommonFlyingBattle& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_GanondorfCommonFlyingBattleValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getUseSpecialAttackWhenCrossRange>{fields::kUseSpecialAttackWhenCrossRange},
        pp::AccessorValueField<&fields::getInThreshold>{fields::kInThreshold},
        pp::AccessorValueField<&fields::getOutThreshold>{fields::kOutThreshold},
        pp::AccessorValueField<&fields::getSecondHalfBattleStartAttack>{fields::kSecondHalfBattleStartAttack});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_GeneralCounterValueAccess {
pp::VisitResult visitBase(ActionSeq_GeneralCounter& owner, pp::ValueVisitor& visitor);

inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kActionSlot[] = "ActionSlot";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kCounterName[] = "CounterName";
inline constexpr char kParamName[] = "ParamName";

game::bsa::ActionVerb& getActionVerb(ActionSeq_GeneralCounter& owner);
game::bsa::ActionSlot& getActionSlot(ActionSeq_GeneralCounter& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_GeneralCounter& owner);
sead::SafeString& getCounterName(ActionSeq_GeneralCounter& owner);
sead::SafeString& getParamName(ActionSeq_GeneralCounter& owner);
}  // namespace ActionSeq_GeneralCounterValueAccess

pp::VisitResult visitValues(ActionSeq_GeneralCounter& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_GeneralCounterValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActionVerb>{fields::kActionVerb},
        pp::AccessorValueField<&fields::getActionSlot>{fields::kActionSlot},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getCounterName>{fields::kCounterName},
        pp::AccessorValueField<&fields::getParamName>{fields::kParamName});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_GuayWanderValueAccess {
pp::VisitResult visitBase(ActionSeq_GuayWander& owner, pp::ValueVisitor& visitor);

inline constexpr char kWanderRange[] = "WanderRange";
inline constexpr char kMinOffsetY[] = "MinOffsetY";
inline constexpr char kMaxOffsetY[] = "MaxOffsetY";
inline constexpr char kMoveDistLimit[] = "MoveDistLimit";
inline constexpr char kMoveIntervalMin[] = "MoveIntervalMin";
inline constexpr char kMoveIntervalMax[] = "MoveIntervalMax";
inline constexpr char kContinuousMoveRatio[] = "ContinuousMoveRatio";

float& getWanderRange(ActionSeq_GuayWander& owner);
float& getMinOffsetY(ActionSeq_GuayWander& owner);
float& getMaxOffsetY(ActionSeq_GuayWander& owner);
float& getMoveDistLimit(ActionSeq_GuayWander& owner);
float& getMoveIntervalMin(ActionSeq_GuayWander& owner);
float& getMoveIntervalMax(ActionSeq_GuayWander& owner);
float& getContinuousMoveRatio(ActionSeq_GuayWander& owner);
}  // namespace ActionSeq_GuayWanderValueAccess

pp::VisitResult visitValues(ActionSeq_GuayWander& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_GuayWanderValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWanderRange>{fields::kWanderRange},
        pp::AccessorValueField<&fields::getMinOffsetY>{fields::kMinOffsetY},
        pp::AccessorValueField<&fields::getMaxOffsetY>{fields::kMaxOffsetY},
        pp::AccessorValueField<&fields::getMoveDistLimit>{fields::kMoveDistLimit},
        pp::AccessorValueField<&fields::getMoveIntervalMin>{fields::kMoveIntervalMin},
        pp::AccessorValueField<&fields::getMoveIntervalMax>{fields::kMoveIntervalMax},
        pp::AccessorValueField<&fields::getContinuousMoveRatio>{fields::kContinuousMoveRatio});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_MoveToDefaultValueAccess {
pp::VisitResult visitBase(ActionSeq_MoveToDefault& owner, pp::ValueVisitor& visitor);

inline constexpr char kDistanceRun[] = "DistanceRun";
inline constexpr char kDistanceEnd[] = "DistanceEnd";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kCalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char kUseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";

float& getDistanceRun(ActionSeq_MoveToDefault& owner);
float& getDistanceEnd(ActionSeq_MoveToDefault& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_MoveToDefault& owner);
bool& getCalcDistanceXZ(ActionSeq_MoveToDefault& owner);
bool& getUseNavMeshCharacterAvoidance(ActionSeq_MoveToDefault& owner);
}  // namespace ActionSeq_MoveToDefaultValueAccess

pp::VisitResult visitValues(ActionSeq_MoveToDefault& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_MoveToDefaultValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDistanceRun>{fields::kDistanceRun},
        pp::AccessorValueField<&fields::getDistanceEnd>{fields::kDistanceEnd},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getCalcDistanceXZ>{fields::kCalcDistanceXZ},
        pp::AccessorValueField<&fields::getUseNavMeshCharacterAvoidance>{fields::kUseNavMeshCharacterAvoidance});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_NearCreatePopupValueAccess {
pp::VisitResult visitBase(ActionSeq_NearCreatePopup& owner, pp::ValueVisitor& visitor);

inline constexpr char kCreateDist[] = "CreateDist";
inline constexpr char kCreateDistAllowRatio[] = "CreateDistAllowRatio";
inline constexpr char kTarget[] = "Target";
inline constexpr char kBaseCreateIDDelayTime[] = "BaseCreateIDDelayTime";

float& getCreateDist(ActionSeq_NearCreatePopup& owner);
float& getCreateDistAllowRatio(ActionSeq_NearCreatePopup& owner);
game::bsa::TargetSlot& getTarget(ActionSeq_NearCreatePopup& owner);
int& getBaseCreateIDDelayTime(ActionSeq_NearCreatePopup& owner);
}  // namespace ActionSeq_NearCreatePopupValueAccess

pp::VisitResult visitValues(ActionSeq_NearCreatePopup& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_NearCreatePopupValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCreateDist>{fields::kCreateDist},
        pp::AccessorValueField<&fields::getCreateDistAllowRatio>{fields::kCreateDistAllowRatio},
        pp::AccessorValueField<&fields::getTarget>{fields::kTarget},
        pp::AccessorValueField<&fields::getBaseCreateIDDelayTime>{fields::kBaseCreateIDDelayTime});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_NoNaveMeshBattleValueAccess {
pp::VisitResult visitBase(ActionSeq_NoNaveMeshBattle& owner, pp::ValueVisitor& visitor);

inline constexpr char kFarDist[] = "FarDist";
inline constexpr char kBaseDist[] = "BaseDist";
inline constexpr char kIsWaitActionOverRide[] = "IsWaitActionOverRide";
inline constexpr char kWaitActionVerbOverRide[] = "WaitActionVerbOverRide";

float& getFarDist(ActionSeq_NoNaveMeshBattle& owner);
float& getBaseDist(ActionSeq_NoNaveMeshBattle& owner);
bool& getIsWaitActionOverRide(ActionSeq_NoNaveMeshBattle& owner);
game::bsa::ActionVerb& getWaitActionVerbOverRide(ActionSeq_NoNaveMeshBattle& owner);
}  // namespace ActionSeq_NoNaveMeshBattleValueAccess

pp::VisitResult visitValues(ActionSeq_NoNaveMeshBattle& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_NoNaveMeshBattleValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFarDist>{fields::kFarDist},
        pp::AccessorValueField<&fields::getBaseDist>{fields::kBaseDist},
        pp::AccessorValueField<&fields::getIsWaitActionOverRide>{fields::kIsWaitActionOverRide},
        pp::AccessorValueField<&fields::getWaitActionVerbOverRide>{fields::kWaitActionVerbOverRide});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_PickUpValueAccess {
pp::VisitResult visitBase(ActionSeq_PickUp& owner, pp::ValueVisitor& visitor);

inline constexpr char kPickUpRange[] = "PickUpRange";
inline constexpr char kPickupUpperRange[] = "PickupUpperRange";
inline constexpr char kPickupLowerRange[] = "PickupLowerRange";
inline constexpr char kWalkRange[] = "WalkRange";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTimeoutFrames[] = "TimeoutFrames";
inline constexpr char kIsSetAngryTarget[] = "IsSetAngryTarget";
inline constexpr char kIsSetAngryTargetFromBattleTaget[] = "IsSetAngryTargetFromBattleTaget";

float& getPickUpRange(ActionSeq_PickUp& owner);
float& getPickupUpperRange(ActionSeq_PickUp& owner);
float& getPickupLowerRange(ActionSeq_PickUp& owner);
float& getWalkRange(ActionSeq_PickUp& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_PickUp& owner);
float& getTimeoutFrames(ActionSeq_PickUp& owner);
bool& getIsSetAngryTarget(ActionSeq_PickUp& owner);
bool& getIsSetAngryTargetFromBattleTaget(ActionSeq_PickUp& owner);
}  // namespace ActionSeq_PickUpValueAccess

pp::VisitResult visitValues(ActionSeq_PickUp& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_PickUpValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getPickUpRange>{fields::kPickUpRange},
        pp::AccessorValueField<&fields::getPickupUpperRange>{fields::kPickupUpperRange},
        pp::AccessorValueField<&fields::getPickupLowerRange>{fields::kPickupLowerRange},
        pp::AccessorValueField<&fields::getWalkRange>{fields::kWalkRange},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getTimeoutFrames>{fields::kTimeoutFrames},
        pp::AccessorValueField<&fields::getIsSetAngryTarget>{fields::kIsSetAngryTarget},
        pp::AccessorValueField<&fields::getIsSetAngryTargetFromBattleTaget>{fields::kIsSetAngryTargetFromBattleTaget});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_QuadrupedWanderValueAccess {
pp::VisitResult visitBase(ActionSeq_QuadrupedWander& owner, pp::ValueVisitor& visitor);

inline constexpr char kLimitRadius[] = "LimitRadius";
inline constexpr char kChangeWaitRate[] = "ChangeWaitRate";
inline constexpr char kRadiusLimit[] = "RadiusLimit";
inline constexpr char kDirRandomMinRatio[] = "DirRandomMinRatio";
inline constexpr char kGoalDistanceTolerance[] = "GoalDistanceTolerance";

float& getLimitRadius(ActionSeq_QuadrupedWander& owner);
float& getChangeWaitRate(ActionSeq_QuadrupedWander& owner);
float& getRadiusLimit(ActionSeq_QuadrupedWander& owner);
float& getDirRandomMinRatio(ActionSeq_QuadrupedWander& owner);
float& getGoalDistanceTolerance(ActionSeq_QuadrupedWander& owner);
}  // namespace ActionSeq_QuadrupedWanderValueAccess

pp::VisitResult visitValues(ActionSeq_QuadrupedWander& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_QuadrupedWanderValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLimitRadius>{fields::kLimitRadius},
        pp::AccessorValueField<&fields::getChangeWaitRate>{fields::kChangeWaitRate},
        pp::AccessorValueField<&fields::getRadiusLimit>{fields::kRadiusLimit},
        pp::AccessorValueField<&fields::getDirRandomMinRatio>{fields::kDirRandomMinRatio},
        pp::AccessorValueField<&fields::getGoalDistanceTolerance>{fields::kGoalDistanceTolerance});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_RangedAttackOrNearAttackValueAccess {
pp::VisitResult visitBase(ActionSeq_RangedAttackOrNearAttack& owner, pp::ValueVisitor& visitor);

inline constexpr char kNearDistance[] = "NearDistance";
inline constexpr char kOutDistance[] = "OutDistance";
inline constexpr char kVerticalMax[] = "VerticalMax";
inline constexpr char kVerticalMin[] = "VerticalMin";

float& getNearDistance(ActionSeq_RangedAttackOrNearAttack& owner);
float& getOutDistance(ActionSeq_RangedAttackOrNearAttack& owner);
float& getVerticalMax(ActionSeq_RangedAttackOrNearAttack& owner);
float& getVerticalMin(ActionSeq_RangedAttackOrNearAttack& owner);
}  // namespace ActionSeq_RangedAttackOrNearAttackValueAccess

pp::VisitResult visitValues(ActionSeq_RangedAttackOrNearAttack& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_RangedAttackOrNearAttackValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getNearDistance>{fields::kNearDistance},
        pp::AccessorValueField<&fields::getOutDistance>{fields::kOutDistance},
        pp::AccessorValueField<&fields::getVerticalMax>{fields::kVerticalMax},
        pp::AccessorValueField<&fields::getVerticalMin>{fields::kVerticalMin});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_TimerValueAccess {
pp::VisitResult visitBase(ActionSeq_Timer& owner, pp::ValueVisitor& visitor);

inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kActionSlot[] = "ActionSlot";
inline constexpr char kUsePathfinding[] = "UsePathfinding";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kTime[] = "Time";
inline constexpr char kTimePlay[] = "TimePlay";
inline constexpr char kIsBusyBeforeFinish[] = "IsBusyBeforeFinish";

game::bsa::ActionVerb& getActionVerb(ActionSeq_Timer& owner);
game::bsa::ActionSlot& getActionSlot(ActionSeq_Timer& owner);
bool& getUsePathfinding(ActionSeq_Timer& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_Timer& owner);
float& getTime(ActionSeq_Timer& owner);
float& getTimePlay(ActionSeq_Timer& owner);
bool& getIsBusyBeforeFinish(ActionSeq_Timer& owner);
}  // namespace ActionSeq_TimerValueAccess

pp::VisitResult visitValues(ActionSeq_Timer& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_TimerValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActionVerb>{fields::kActionVerb},
        pp::AccessorValueField<&fields::getActionSlot>{fields::kActionSlot},
        pp::AccessorValueField<&fields::getUsePathfinding>{fields::kUsePathfinding},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getTime>{fields::kTime},
        pp::AccessorValueField<&fields::getTimePlay>{fields::kTimePlay},
        pp::AccessorValueField<&fields::getIsBusyBeforeFinish>{fields::kIsBusyBeforeFinish});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_TurnToValueAccess {
pp::VisitResult visitBase(ActionSeq_TurnTo& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kDiffRotation[] = "DiffRotation";
inline constexpr char kIsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char kIsRefreshTarget[] = "IsRefreshTarget";
inline constexpr char kWaitActionVerb[] = "WaitActionVerb";
inline constexpr char kTurnActionVerb[] = "TurnActionVerb";
inline constexpr char kIsWaitForActionSuccess[] = "IsWaitForActionSuccess";
inline constexpr char kIsSuccessOnTurnEnd[] = "IsSuccessOnTurnEnd";

game::bsa::TargetSlot& getTargetSlot(ActionSeq_TurnTo& owner);
float& getDiffRotation(ActionSeq_TurnTo& owner);
bool& getIsTurnToTargetRotation(ActionSeq_TurnTo& owner);
bool& getIsRefreshTarget(ActionSeq_TurnTo& owner);
game::bsa::ActionVerb& getWaitActionVerb(ActionSeq_TurnTo& owner);
game::bsa::ActionVerb& getTurnActionVerb(ActionSeq_TurnTo& owner);
bool& getIsWaitForActionSuccess(ActionSeq_TurnTo& owner);
bool& getIsSuccessOnTurnEnd(ActionSeq_TurnTo& owner);
}  // namespace ActionSeq_TurnToValueAccess

pp::VisitResult visitValues(ActionSeq_TurnTo& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_TurnToValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getDiffRotation>{fields::kDiffRotation},
        pp::AccessorValueField<&fields::getIsTurnToTargetRotation>{fields::kIsTurnToTargetRotation},
        pp::AccessorValueField<&fields::getIsRefreshTarget>{fields::kIsRefreshTarget},
        pp::AccessorValueField<&fields::getWaitActionVerb>{fields::kWaitActionVerb},
        pp::AccessorValueField<&fields::getTurnActionVerb>{fields::kTurnActionVerb},
        pp::AccessorValueField<&fields::getIsWaitForActionSuccess>{fields::kIsWaitForActionSuccess},
        pp::AccessorValueField<&fields::getIsSuccessOnTurnEnd>{fields::kIsSuccessOnTurnEnd});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionRayCastValueAccess {
pp::VisitResult visitBase(ActionVerbPickConditionRayCast& owner, pp::ValueVisitor& visitor);

inline constexpr char kOffset[] = "Offset";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kAttackPos[] = "AttackPos";
inline constexpr char kIsOK[] = "IsOK";

sead::Vector3f& getOffset(ActionVerbPickConditionRayCast& owner);
game::bsa::TargetSlot& getTargetSlot(ActionVerbPickConditionRayCast& owner);
bool& getAttackPos(ActionVerbPickConditionRayCast& owner);
bool& getIsOK(ActionVerbPickConditionRayCast& owner);
}  // namespace ActionVerbPickConditionRayCastValueAccess

pp::VisitResult visitValues(ActionVerbPickConditionRayCast& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionVerbPickConditionRayCastValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getOffset>{fields::kOffset},
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getAttackPos>{fields::kAttackPos},
        pp::AccessorValueField<&fields::getIsOK>{fields::kIsOK});
}

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionTargetIsBehindValueAccess {
pp::VisitResult visitBase(ActionVerbPickConditionTargetIsBehind& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kAngleMin[] = "AngleMin";
inline constexpr char kAngleMax[] = "AngleMax";
inline constexpr char kIsInvertResult[] = "IsInvertResult";

game::bsa::TargetSlot& getTargetSlot(ActionVerbPickConditionTargetIsBehind& owner);
float& getAngleMinDegrees(ActionVerbPickConditionTargetIsBehind& owner);
float& getAngleMinRadians(ActionVerbPickConditionTargetIsBehind& owner);
float& getAngleMaxDegrees(ActionVerbPickConditionTargetIsBehind& owner);
float& getAngleMaxRadians(ActionVerbPickConditionTargetIsBehind& owner);
bool& getIsInvertResult(ActionVerbPickConditionTargetIsBehind& owner);
}  // namespace ActionVerbPickConditionTargetIsBehindValueAccess

pp::VisitResult visitValues(ActionVerbPickConditionTargetIsBehind& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionVerbPickConditionTargetIsBehindValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::ResolvedValueField<&fields::getAngleMinDegrees, &fields::getAngleMinRadians>{fields::kAngleMin},
        pp::ResolvedValueField<&fields::getAngleMaxDegrees, &fields::getAngleMaxRadians>{fields::kAngleMax},
        pp::ResolvedValueField<&fields::getIsInvertResult>{fields::kIsInvertResult});
}

namespace [[gnu::visibility("hidden")]] ConditionDiffRotationValueAccess {
pp::VisitResult visitBase(ConditionDiffRotation& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kDiffDeg[] = "DiffDeg";
inline constexpr char kIsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char kIsUseAtherActorLookPos[] = "IsUseAtherActorLookPos";

game::bsa::TargetSlot& getTargetSlot(ConditionDiffRotation& owner);
float& getDiffDeg(ConditionDiffRotation& owner);
bool& getIsTurnToTargetRotation(ConditionDiffRotation& owner);
bool& getIsUseAtherActorLookPos(ConditionDiffRotation& owner);
}  // namespace ConditionDiffRotationValueAccess

pp::VisitResult visitValues(ConditionDiffRotation& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionDiffRotationValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getDiffDeg>{fields::kDiffDeg},
        pp::AccessorValueField<&fields::getIsTurnToTargetRotation>{fields::kIsTurnToTargetRotation},
        pp::AccessorValueField<&fields::getIsUseAtherActorLookPos>{fields::kIsUseAtherActorLookPos});
}

namespace [[gnu::visibility("hidden")]] ConditionGeneralCounterUnderZeroValueAccess {
pp::VisitResult visitBase(ConditionGeneralCounterUnderZero& owner, pp::ValueVisitor& visitor);

inline constexpr char kCounterName[] = "CounterName";
inline constexpr char kIsStopResult[] = "IsStopResult";
inline constexpr char kIsNoExistResult[] = "IsNoExistResult";
inline constexpr char kIsNoExistError[] = "IsNoExistError";

sead::SafeString& getCounterName(ConditionGeneralCounterUnderZero& owner);
bool& getIsStopResult(ConditionGeneralCounterUnderZero& owner);
bool& getIsNoExistResult(ConditionGeneralCounterUnderZero& owner);
bool& getIsNoExistError(ConditionGeneralCounterUnderZero& owner);
}  // namespace ConditionGeneralCounterUnderZeroValueAccess

pp::VisitResult visitValues(ConditionGeneralCounterUnderZero& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionGeneralCounterUnderZeroValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCounterName>{fields::kCounterName},
        pp::AccessorValueField<&fields::getIsStopResult>{fields::kIsStopResult},
        pp::AccessorValueField<&fields::getIsNoExistResult>{fields::kIsNoExistResult},
        pp::AccessorValueField<&fields::getIsNoExistError>{fields::kIsNoExistError});
}

namespace [[gnu::visibility("hidden")]] ConditionNaviAttentionDistanceValueAccess {
pp::VisitResult visitBase(ConditionNaviAttentionDistance& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kMin[] = "Min";
inline constexpr char kMax[] = "Max";
inline constexpr char kIsIgnoreHeight[] = "IsIgnoreHeight";

game::bsa::TargetSlot& getTargetSlot(ConditionNaviAttentionDistance& owner);
float& getMin(ConditionNaviAttentionDistance& owner);
float& getMax(ConditionNaviAttentionDistance& owner);
bool& getIsIgnoreHeight(ConditionNaviAttentionDistance& owner);
}  // namespace ConditionNaviAttentionDistanceValueAccess

pp::VisitResult visitValues(ConditionNaviAttentionDistance& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionNaviAttentionDistanceValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getMin>{fields::kMin},
        pp::AccessorValueField<&fields::getMax>{fields::kMax},
        pp::AccessorValueField<&fields::getIsIgnoreHeight>{fields::kIsIgnoreHeight});
}

namespace [[gnu::visibility("hidden")]] ConditionTargetAngleSubsValueAccess {
pp::VisitResult visitBase(ConditionTargetAngleSubs& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kAngleDeg[] = "AngleDeg";
inline constexpr char kIsWithin[] = "IsWithin";

game::bsa::TargetSlot& getTargetSlot(ConditionTargetAngleSubs& owner);
float& getAngleDeg(ConditionTargetAngleSubs& owner);
bool& getIsWithin(ConditionTargetAngleSubs& owner);
}  // namespace ConditionTargetAngleSubsValueAccess

pp::VisitResult visitValues(ConditionTargetAngleSubs& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionTargetAngleSubsValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getAngleDeg>{fields::kAngleDeg},
        pp::AccessorValueField<&fields::getIsWithin>{fields::kIsWithin});
}

namespace [[gnu::visibility("hidden")]] ConditionTargetDiffHeightValueAccess {
pp::VisitResult visitBase(ConditionTargetDiffHeight& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kMin[] = "Min";
inline constexpr char kMax[] = "Max";
inline constexpr char kDistinguishPositiveAndNegative[] = "DistinguishPositiveAndNegative";

game::bsa::TargetSlot& getTargetSlot(ConditionTargetDiffHeight& owner);
float& getMin(ConditionTargetDiffHeight& owner);
float& getMax(ConditionTargetDiffHeight& owner);
bool& getDistinguishPositiveAndNegative(ConditionTargetDiffHeight& owner);
}  // namespace ConditionTargetDiffHeightValueAccess

pp::VisitResult visitValues(ConditionTargetDiffHeight& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionTargetDiffHeightValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getMin>{fields::kMin},
        pp::AccessorValueField<&fields::getMax>{fields::kMax},
        pp::AccessorValueField<&fields::getDistinguishPositiveAndNegative>{fields::kDistinguishPositiveAndNegative});
}

namespace [[gnu::visibility("hidden")]] ConditionTargetInfoIsValidValueAccess {
pp::VisitResult visitBase(ConditionTargetInfoIsValid& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kCheckIsValid[] = "CheckIsValid";
inline constexpr char kCheckIsForbidAttackPermission[] = "CheckIsForbidAttackPermission";

game::bsa::TargetSlot& getTargetSlot(ConditionTargetInfoIsValid& owner);
bool& getCheckIsValid(ConditionTargetInfoIsValid& owner);
bool& getCheckIsForbidAttackPermission(ConditionTargetInfoIsValid& owner);
}  // namespace ConditionTargetInfoIsValidValueAccess

pp::VisitResult visitValues(ConditionTargetInfoIsValid& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionTargetInfoIsValidValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getCheckIsValid>{fields::kCheckIsValid},
        pp::AccessorValueField<&fields::getCheckIsForbidAttackPermission>{fields::kCheckIsForbidAttackPermission});
}

namespace [[gnu::visibility("hidden")]] ConditionTargetVelocityValueAccess {
pp::VisitResult visitBase(ConditionTargetVelocity& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kMin[] = "Min";
inline constexpr char kMax[] = "Max";

game::bsa::TargetSlot& getTargetSlot(ConditionTargetVelocity& owner);
float& getMin(ConditionTargetVelocity& owner);
float& getMax(ConditionTargetVelocity& owner);
}  // namespace ConditionTargetVelocityValueAccess

pp::VisitResult visitValues(ConditionTargetVelocity& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionTargetVelocityValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlot>{fields::kTargetSlot},
        pp::AccessorValueField<&fields::getMin>{fields::kMin},
        pp::AccessorValueField<&fields::getMax>{fields::kMax});
}

namespace [[gnu::visibility("hidden")]] OverrideReactVerbBaseValueAccess {
inline constexpr char kOnlyInAir[] = "OnlyInAir";
inline constexpr char kAttackIdentifier[] = "AttackIdentifier";
inline constexpr char kAttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char kIsUseNoneReaction[] = "IsUseNoneReaction";
inline constexpr char kOverrideActionVerb[] = "OverrideActionVerb";

bool& getOnlyInAir(OverrideReactVerbBase& owner);
sead::SafeString& getAttackIdentifier(OverrideReactVerbBase& owner);
unsigned int& getAttackIdentifierHash(OverrideReactVerbBase& owner);
bool& getIsUseNoneReaction(OverrideReactVerbBase& owner);
game::bsa::ActionVerb& getOverrideActionVerb(OverrideReactVerbBase& owner);
}  // namespace OverrideReactVerbBaseValueAccess

pp::VisitResult visitValues(OverrideReactVerbBase& owner, pp::ValueVisitor& visitor) {
    namespace fields = OverrideReactVerbBaseValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getOnlyInAir>{fields::kOnlyInAir},
        pp::AccessorValueField<&fields::getAttackIdentifier>{fields::kAttackIdentifier},
        pp::AccessorValueField<&fields::getAttackIdentifierHash>{fields::kAttackIdentifierHash},
        pp::AccessorValueField<&fields::getIsUseNoneReaction>{fields::kIsUseNoneReaction},
        pp::AccessorValueField<&fields::getOverrideActionVerb>{fields::kOverrideActionVerb});
}

}  // namespace game::bsa

namespace game::bsa::ActionSeq {

namespace [[gnu::visibility("hidden")]] AIScheduleThreatReactionValueAccess {
pp::VisitResult visitBase(AIScheduleThreatReaction& owner, pp::ValueVisitor& visitor);

inline constexpr char kCalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char kUseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char kDistanceEnd[] = "DistanceEnd";
inline constexpr char kDiffRotation[] = "DiffRotation";

bool& getCalcDistanceXZ(AIScheduleThreatReaction& owner);
bool& getUseNavMeshCharacterAvoidance(AIScheduleThreatReaction& owner);
float& getDistanceEnd(AIScheduleThreatReaction& owner);
float& getDiffRotation(AIScheduleThreatReaction& owner);
}  // namespace AIScheduleThreatReactionValueAccess

pp::VisitResult visitValues(AIScheduleThreatReaction& owner, pp::ValueVisitor& visitor) {
    namespace fields = AIScheduleThreatReactionValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCalcDistanceXZ>{fields::kCalcDistanceXZ},
        pp::AccessorValueField<&fields::getUseNavMeshCharacterAvoidance>{fields::kUseNavMeshCharacterAvoidance},
        pp::AccessorValueField<&fields::getDistanceEnd>{fields::kDistanceEnd},
        pp::AccessorValueField<&fields::getDiffRotation>{fields::kDiffRotation});
}

namespace [[gnu::visibility("hidden")]] MoveToEdgeWithTurnValueAccess {
pp::VisitResult visitBase(MoveToEdgeWithTurn& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlots[] = "TargetSlots";
inline constexpr char kLOSCheckLength[] = "LOSCheckLength";
inline constexpr char kDegreeTurnEnd[] = "DegreeTurnEnd";
inline constexpr char kTurnTimeoutTime[] = "TurnTimeoutTime";
inline constexpr char kMoveEndDistance[] = "MoveEndDistance";

game::bsa::TargetSlot& getTargetSlots(MoveToEdgeWithTurn& owner);
float& getLOSCheckLength(MoveToEdgeWithTurn& owner);
float& getDegreeTurnEnd(MoveToEdgeWithTurn& owner);
float& getTurnTimeoutTime(MoveToEdgeWithTurn& owner);
float& getMoveEndDistance(MoveToEdgeWithTurn& owner);
}  // namespace MoveToEdgeWithTurnValueAccess

pp::VisitResult visitValues(MoveToEdgeWithTurn& owner, pp::ValueVisitor& visitor) {
    namespace fields = MoveToEdgeWithTurnValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetSlots>{fields::kTargetSlots},
        pp::AccessorValueField<&fields::getLOSCheckLength>{fields::kLOSCheckLength},
        pp::AccessorValueField<&fields::getDegreeTurnEnd>{fields::kDegreeTurnEnd},
        pp::AccessorValueField<&fields::getTurnTimeoutTime>{fields::kTurnTimeoutTime},
        pp::AccessorValueField<&fields::getMoveEndDistance>{fields::kMoveEndDistance});
}

}  // namespace game::bsa::ActionSeq
