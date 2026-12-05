#include "game/param/aischedule/ActionScheduleSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::aischedule::ActionScheduleSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingAlternativeRailHashValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingDesiredGearValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingEmotionValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingEquipmentStateWhenWalkValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingEventGreetTypeWhenWalkValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingEventTurnTypeWhenWalkValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingFeedbackTypeWhenWalkValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingGatheringStateTypeValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingPostureTypeWhenWalkValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue>;
extern template class TypedParam<game::aischedule::ActionScheduleSettingResponseTypeToApproachActorValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ActionScheduleSettingKeys {
inline constexpr char RainyMovingAS[] = "RainyMovingAS";
inline constexpr char RainyArrivalAS[] = "RainyArrivalAS";
inline constexpr char RainyWaitBehaviorPostTalkTime[] = "RainyWaitBehaviorPostTalkTime";
inline constexpr char ResponseTypeToApproachActor[] = "ResponseTypeToApproachActor";
inline constexpr char ResponseDistance[] = "ResponseDistance";
inline constexpr char ResponseTurnAS[] = "ResponseTurnAS";
inline constexpr char ResponseWaitAS[] = "ResponseWaitAS";
inline constexpr char RainyResponseTypeToApproach[] = "RainyResponseTypeToApproach";
inline constexpr char FeedbackTypeWhenWalk[] = "FeedbackTypeWhenWalk";
inline constexpr char FeedbackTypeWhenWait[] = "FeedbackTypeWhenWait";
inline constexpr char RainyFeedbackTypeWhenWait[] = "RainyFeedbackTypeWhenWait";
inline constexpr char PostureTypeWhenWalk[] = "PostureTypeWhenWalk";
inline constexpr char PostureTypeWhenWait[] = "PostureTypeWhenWait";
inline constexpr char RainyPostureTypeWhenWait[] = "RainyPostureTypeWhenWait";
inline constexpr char IsSleepInBed[] = "IsSleepInBed";
inline constexpr char CanAwake[] = "CanAwake";
inline constexpr char EventTurnTypeWhenWalk[] = "EventTurnTypeWhenWalk";
inline constexpr char EventTurnTypeWhenWait[] = "EventTurnTypeWhenWait";
inline constexpr char RainyEventTurnTypeWhenWait[] = "RainyEventTurnTypeWhenWait";
inline constexpr char EventGreetTypeWhenWalk[] = "EventGreetTypeWhenWalk";
inline constexpr char EventGreetTypeWhenWait[] = "EventGreetTypeWhenWait";
inline constexpr char EventContinueArrivalAS[] = "EventContinueArrivalAS";
inline constexpr char RainyEventContinueArrivalAS[] = "RainyEventContinueArrivalAS";
inline constexpr char Emotion[] = "Emotion";
inline constexpr char RainyEmotion[] = "RainyEmotion";
inline constexpr char EquipmentStateWhenWalk[] = "EquipmentStateWhenWalk";
inline constexpr char EquipmentStateWhenWait[] = "EquipmentStateWhenWait";
inline constexpr char RainyEquipmentStateWhenWait[] = "RainyEquipmentStateWhenWait";
inline constexpr char IsAlignmentWaitPosition[] = "IsAlignmentWaitPosition";
inline constexpr char RainyIsAlignmentWaitPosition[] = "RainyIsAlignmentWaitPosition";
inline constexpr char MovingAS[] = "MovingAS";
inline constexpr char MovingUpperAS[] = "MovingUpperAS";
inline constexpr char ArrivalAS[] = "ArrivalAS";
inline constexpr char WaitArrivalAS[] = "WaitArrivalAS";
inline constexpr char WaitMovePostTalkTime[] = "WaitMovePostTalkTime";
inline constexpr char WaitBehaviorPostTalkTime[] = "WaitBehaviorPostTalkTime";
inline constexpr char IsBattleEnemy[] = "IsBattleEnemy";
inline constexpr char GatheringAS[] = "GatheringAS";
inline constexpr char GatheringStateType[] = "GatheringStateType";
inline constexpr char FeedbackTypeOnActorGathering[] = "FeedbackTypeOnActorGathering";
inline constexpr char IsChase[] = "IsChase";
inline constexpr char ChaseAS[] = "ChaseAS";
inline constexpr char ReachAS[] = "ReachAS";
inline constexpr char ChaseGiveupMoveAS[] = "ChaseGiveupMoveAS";
inline constexpr char IsFlyMove[] = "IsFlyMove";
inline constexpr char AlternativeRailHash[] = "AlternativeRailHash";
inline constexpr char AlternativeAnchorName[] = "AlternativeAnchorName";
inline constexpr char IsForceArrived[] = "IsForceArrived";
inline constexpr char IsEscapeFromTerror[] = "IsEscapeFromTerror";
inline constexpr char RainyFeedbackTypeWhenWalk[] = "RainyFeedbackTypeWhenWalk";
inline constexpr char IsTurnToTerror[] = "IsTurnToTerror";
inline constexpr char DesiredGear[] = "DesiredGear";
inline constexpr char IsNearBalloonRegularly[] = "IsNearBalloonRegularly";
inline constexpr char IntervalNearBalloonRegularly[] = "IntervalNearBalloonRegularly";
inline constexpr char IsTurnToTargetFromVeryClose[] = "IsTurnToTargetFromVeryClose";
inline constexpr char WaitASWhenVeryClose[] = "WaitASWhenVeryClose";
inline constexpr char IsGreet[] = "IsGreet";
}  // namespace ActionScheduleSettingKeys

namespace __attribute__((visibility("hidden"))) ActionScheduleSettingDefaults {
extern const sead::SafeString RainyMovingAS;
extern const sead::SafeString RainyArrivalAS;
extern const ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue RainyWaitBehaviorPostTalkTime;
extern const ActionScheduleSettingResponseTypeToApproachActorValue ResponseTypeToApproachActor;
extern const ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue ResponseDistance;
extern const sead::SafeString ResponseTurnAS;
extern const sead::SafeString ResponseWaitAS;
extern const ActionScheduleSettingResponseTypeToApproachActorValue RainyResponseTypeToApproach;
extern const ActionScheduleSettingFeedbackTypeWhenWalkValue FeedbackTypeWhenWalk;
extern const ActionScheduleSettingFeedbackTypeWhenWalkValue FeedbackTypeWhenWait;
extern const ActionScheduleSettingFeedbackTypeWhenWalkValue RainyFeedbackTypeWhenWait;
extern const ActionScheduleSettingPostureTypeWhenWalkValue PostureTypeWhenWalk;
extern const ActionScheduleSettingPostureTypeWhenWalkValue PostureTypeWhenWait;
extern const ActionScheduleSettingPostureTypeWhenWalkValue RainyPostureTypeWhenWait;
extern const bool IsSleepInBed;  // retail default: true (@ 0x83f0e0e8)
extern const bool CanAwake;  // retail default: true (@ 0x83f0e0e9)
extern const ActionScheduleSettingEventTurnTypeWhenWalkValue EventTurnTypeWhenWalk;
extern const ActionScheduleSettingEventTurnTypeWhenWalkValue EventTurnTypeWhenWait;
extern const ActionScheduleSettingEventTurnTypeWhenWalkValue RainyEventTurnTypeWhenWait;
extern const ActionScheduleSettingEventGreetTypeWhenWalkValue EventGreetTypeWhenWalk;
extern const ActionScheduleSettingEventGreetTypeWhenWalkValue EventGreetTypeWhenWait;
extern const bool EventContinueArrivalAS;  // retail default: false (@ 0x83f0e100)
extern const bool RainyEventContinueArrivalAS;  // retail default: false (@ 0x83f0e101)
extern const ActionScheduleSettingEmotionValue Emotion;
extern const ActionScheduleSettingEmotionValue RainyEmotion;
extern const ActionScheduleSettingEquipmentStateWhenWalkValue EquipmentStateWhenWalk;
extern const ActionScheduleSettingEquipmentStateWhenWalkValue EquipmentStateWhenWait;
extern const ActionScheduleSettingEquipmentStateWhenWalkValue RainyEquipmentStateWhenWait;
extern const bool IsAlignmentWaitPosition;  // retail default: false (@ 0x83f0e118)
extern const bool RainyIsAlignmentWaitPosition;  // retail default: false (@ 0x83f0e119)
extern const sead::SafeString MovingAS;
extern const sead::SafeString MovingUpperAS;
extern const sead::SafeString ArrivalAS;
extern const sead::SafeString WaitArrivalAS;
extern const ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue WaitMovePostTalkTime;
extern const ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue WaitBehaviorPostTalkTime;
extern const bool IsBattleEnemy;  // retail default: false (@ 0x83f0e124)
extern const sead::SafeString GatheringAS;
extern const ActionScheduleSettingGatheringStateTypeValue GatheringStateType;
extern const ActionScheduleSettingFeedbackTypeWhenWalkValue FeedbackTypeOnActorGathering;
extern const bool IsChase;  // retail default: false (@ 0x83f0e130)
extern const sead::SafeString ChaseAS;
extern const sead::SafeString ReachAS;
extern const sead::SafeString ChaseGiveupMoveAS;
extern const bool IsFlyMove;  // retail default: false (@ 0x83f0e131)
extern const ActionScheduleSettingAlternativeRailHashValue AlternativeRailHash;
extern const sead::SafeString AlternativeAnchorName;
extern const bool IsForceArrived;  // retail default: false (@ 0x83f0e140)
extern const bool IsEscapeFromTerror;  // retail default: true (@ 0x83f0e141)
extern const ActionScheduleSettingFeedbackTypeWhenWalkValue RainyFeedbackTypeWhenWalk;
extern const bool IsTurnToTerror;  // retail default: true (@ 0x83f0e148)
extern const ActionScheduleSettingDesiredGearValue DesiredGear;
extern const bool IsNearBalloonRegularly;  // retail default: false (@ 0x83f0e150)
extern const ActionScheduleSettingRainyWaitBehaviorPostTalkTimeValue IntervalNearBalloonRegularly;
extern const bool IsTurnToTargetFromVeryClose;  // retail default: true (@ 0x83f0e158)
extern const sead::SafeString WaitASWhenVeryClose;
extern const bool IsGreet;  // retail default: true (@ 0x83f0e159)
}  // namespace ActionScheduleSettingDefaults

pp::VisitResult ActionScheduleSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionScheduleSettingKeys::Key, m##Key, &ActionScheduleSetting::m##Key##Override, \
                             Index, ActionScheduleSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionScheduleSetting, RainyMovingAS, 0);
    VISIT_FIELD(ActionScheduleSetting, RainyArrivalAS, 1);
    VISIT_FIELD(ActionScheduleSetting, RainyWaitBehaviorPostTalkTime, 2);
    VISIT_FIELD(ActionScheduleSetting, ResponseTypeToApproachActor, 3);
    VISIT_FIELD(ActionScheduleSetting, ResponseDistance, 4);
    VISIT_FIELD(ActionScheduleSetting, ResponseTurnAS, 5);
    VISIT_FIELD(ActionScheduleSetting, ResponseWaitAS, 6);
    VISIT_FIELD(ActionScheduleSetting, RainyResponseTypeToApproach, 7);
    VISIT_FIELD(ActionScheduleSetting, FeedbackTypeWhenWalk, 8);
    VISIT_FIELD(ActionScheduleSetting, FeedbackTypeWhenWait, 9);
    VISIT_FIELD(ActionScheduleSetting, RainyFeedbackTypeWhenWait, 10);
    VISIT_FIELD(ActionScheduleSetting, PostureTypeWhenWalk, 11);
    VISIT_FIELD(ActionScheduleSetting, PostureTypeWhenWait, 12);
    VISIT_FIELD(ActionScheduleSetting, RainyPostureTypeWhenWait, 13);
    VISIT_FIELD(ActionScheduleSetting, IsSleepInBed, 14);
    VISIT_FIELD(ActionScheduleSetting, CanAwake, 15);
    VISIT_FIELD(ActionScheduleSetting, EventTurnTypeWhenWalk, 16);
    VISIT_FIELD(ActionScheduleSetting, EventTurnTypeWhenWait, 17);
    VISIT_FIELD(ActionScheduleSetting, RainyEventTurnTypeWhenWait, 18);
    VISIT_FIELD(ActionScheduleSetting, EventGreetTypeWhenWalk, 19);
    VISIT_FIELD(ActionScheduleSetting, EventGreetTypeWhenWait, 20);
    VISIT_FIELD(ActionScheduleSetting, EventContinueArrivalAS, 21);
    VISIT_FIELD(ActionScheduleSetting, RainyEventContinueArrivalAS, 22);
    VISIT_FIELD(ActionScheduleSetting, Emotion, 23);
    VISIT_FIELD(ActionScheduleSetting, RainyEmotion, 24);
    VISIT_FIELD(ActionScheduleSetting, EquipmentStateWhenWalk, 25);
    VISIT_FIELD(ActionScheduleSetting, EquipmentStateWhenWait, 26);
    VISIT_FIELD(ActionScheduleSetting, RainyEquipmentStateWhenWait, 27);
    VISIT_FIELD(ActionScheduleSetting, IsAlignmentWaitPosition, 28);
    VISIT_FIELD(ActionScheduleSetting, RainyIsAlignmentWaitPosition, 29);
    VISIT_FIELD(ActionScheduleSetting, MovingAS, 30);
    VISIT_FIELD(ActionScheduleSetting, MovingUpperAS, 31);
    VISIT_FIELD(ActionScheduleSetting, ArrivalAS, 32);
    VISIT_FIELD(ActionScheduleSetting, WaitArrivalAS, 33);
    VISIT_FIELD(ActionScheduleSetting, WaitMovePostTalkTime, 34);
    VISIT_FIELD(ActionScheduleSetting, WaitBehaviorPostTalkTime, 35);
    VISIT_FIELD(ActionScheduleSetting, IsBattleEnemy, 36);
    VISIT_FIELD(ActionScheduleSetting, GatheringAS, 37);
    VISIT_FIELD(ActionScheduleSetting, GatheringStateType, 38);
    VISIT_FIELD(ActionScheduleSetting, FeedbackTypeOnActorGathering, 39);
    VISIT_FIELD(ActionScheduleSetting, IsChase, 40);
    VISIT_FIELD(ActionScheduleSetting, ChaseAS, 41);
    VISIT_FIELD(ActionScheduleSetting, ReachAS, 42);
    VISIT_FIELD(ActionScheduleSetting, ChaseGiveupMoveAS, 43);
    VISIT_FIELD(ActionScheduleSetting, IsFlyMove, 44);
    VISIT_FIELD(ActionScheduleSetting, AlternativeRailHash, 45);
    VISIT_FIELD(ActionScheduleSetting, AlternativeAnchorName, 46);
    VISIT_FIELD(ActionScheduleSetting, IsForceArrived, 47);
    VISIT_FIELD(ActionScheduleSetting, IsEscapeFromTerror, 48);
    VISIT_FIELD(ActionScheduleSetting, RainyFeedbackTypeWhenWalk, 49);
    VISIT_FIELD(ActionScheduleSetting, IsTurnToTerror, 50);
    VISIT_FIELD(ActionScheduleSetting, DesiredGear, 51);
    VISIT_FIELD(ActionScheduleSetting, IsNearBalloonRegularly, 52);
    VISIT_FIELD(ActionScheduleSetting, IntervalNearBalloonRegularly, 53);
    VISIT_FIELD(ActionScheduleSetting, IsTurnToTargetFromVeryClose, 54);
    VISIT_FIELD(ActionScheduleSetting, WaitASWhenVeryClose, 55);
    VISIT_FIELD(ActionScheduleSetting, IsGreet, 56);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
