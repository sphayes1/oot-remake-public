#include "game/param/aischedule/ActionScheduleSetting.h"

namespace pp {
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

pp::VisitResult ActionScheduleSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActionScheduleSettingKeys::RainyMovingAS, getRainyMovingAS())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyArrivalAS, getRainyArrivalAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyWaitBehaviorPostTalkTime, getRainyWaitBehaviorPostTalkTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ResponseTypeToApproachActor, getResponseTypeToApproachActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ResponseDistance, getResponseDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ResponseTurnAS, getResponseTurnAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ResponseWaitAS, getResponseWaitAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyResponseTypeToApproach, getRainyResponseTypeToApproach()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::FeedbackTypeWhenWalk, getFeedbackTypeWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::FeedbackTypeWhenWait, getFeedbackTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyFeedbackTypeWhenWait, getRainyFeedbackTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::PostureTypeWhenWalk, getPostureTypeWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::PostureTypeWhenWait, getPostureTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyPostureTypeWhenWait, getRainyPostureTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsSleepInBed, getIsSleepInBed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::CanAwake, getCanAwake()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EventTurnTypeWhenWalk, getEventTurnTypeWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EventTurnTypeWhenWait, getEventTurnTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyEventTurnTypeWhenWait, getRainyEventTurnTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EventGreetTypeWhenWalk, getEventGreetTypeWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EventGreetTypeWhenWait, getEventGreetTypeWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EventContinueArrivalAS, getEventContinueArrivalAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyEventContinueArrivalAS, getRainyEventContinueArrivalAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::Emotion, getEmotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyEmotion, getRainyEmotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EquipmentStateWhenWalk, getEquipmentStateWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::EquipmentStateWhenWait, getEquipmentStateWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyEquipmentStateWhenWait, getRainyEquipmentStateWhenWait()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsAlignmentWaitPosition, getIsAlignmentWaitPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyIsAlignmentWaitPosition, getRainyIsAlignmentWaitPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::MovingAS, getMovingAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::MovingUpperAS, getMovingUpperAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ArrivalAS, getArrivalAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::WaitArrivalAS, getWaitArrivalAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::WaitMovePostTalkTime, getWaitMovePostTalkTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::WaitBehaviorPostTalkTime, getWaitBehaviorPostTalkTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsBattleEnemy, getIsBattleEnemy()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::GatheringAS, getGatheringAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::GatheringStateType, getGatheringStateType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::FeedbackTypeOnActorGathering, getFeedbackTypeOnActorGathering()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsChase, getIsChase()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ChaseAS, getChaseAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ReachAS, getReachAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::ChaseGiveupMoveAS, getChaseGiveupMoveAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsFlyMove, getIsFlyMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::AlternativeRailHash, getAlternativeRailHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::AlternativeAnchorName, getAlternativeAnchorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsForceArrived, getIsForceArrived()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsEscapeFromTerror, getIsEscapeFromTerror()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::RainyFeedbackTypeWhenWalk, getRainyFeedbackTypeWhenWalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsTurnToTerror, getIsTurnToTerror()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::DesiredGear, getDesiredGear()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsNearBalloonRegularly, getIsNearBalloonRegularly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IntervalNearBalloonRegularly, getIntervalNearBalloonRegularly()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsTurnToTargetFromVeryClose, getIsTurnToTargetFromVeryClose()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::WaitASWhenVeryClose, getWaitASWhenVeryClose()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionScheduleSettingKeys::IsGreet, getIsGreet()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
