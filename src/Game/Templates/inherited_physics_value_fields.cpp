#include "phive/phiveInheritedValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] ContactCollectionEntityParamKeys {
inline constexpr char kMaxSize[] = "MaxSize";
inline constexpr char kMaxBodySize[] = "MaxBodySize";
inline constexpr char kLayerHitMask[] = "LayerHitMask";
}  // namespace ContactCollectionEntityParamKeys

pp::VisitResult ContactCollectionEntityParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ContactCollectionSuperParam::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ContactCollectionEntityParam;
    namespace keys = ContactCollectionEntityParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxSize>{keys::kMaxSize},
        pp::ValueField<&Self::getMaxBodySize>{keys::kMaxBodySize},
        pp::ValueField<&Self::getLayerHitMask>{keys::kLayerHitMask});
}

namespace [[gnu::visibility("hidden")]] ContactCollectionSensorParamKeys {
inline constexpr char kMaxSize[] = "MaxSize";
inline constexpr char kMaxBodySize[] = "MaxBodySize";
inline constexpr char kLayerHitMask[] = "LayerHitMask";
inline constexpr char kSortTypePoint[] = "SortTypePoint";
inline constexpr char kEnableTriggerCallback[] = "EnableTriggerCallback";
}  // namespace ContactCollectionSensorParamKeys

pp::VisitResult ContactCollectionSensorParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            ContactCollectionSuperParam::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ContactCollectionSensorParam;
    namespace keys = ContactCollectionSensorParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxSize>{keys::kMaxSize},
        pp::ValueField<&Self::getMaxBodySize>{keys::kMaxBodySize},
        pp::ValueField<&Self::getLayerHitMask>{keys::kLayerHitMask},
        pp::ValueField<&Self::getSortTypePoint>{keys::kSortTypePoint},
        pp::ValueField<&Self::getEnableTriggerCallback>{keys::kEnableTriggerCallback});
}

namespace [[gnu::visibility("hidden")]] LBAnimationControllerMMVelocityGoalParamKeys {
inline constexpr char kAcc[] = "Acc";
inline constexpr char kDec[] = "Dec";
inline constexpr char kTurningDec[] = "TurningDec";
inline constexpr char kRotSpeed[] = "RotSpeed";
}  // namespace LBAnimationControllerMMVelocityGoalParamKeys

pp::VisitResult LBAnimationControllerMMVelocityGoalParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorAnimationControllerParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBAnimationControllerMMVelocityGoalParam;
    namespace keys = LBAnimationControllerMMVelocityGoalParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAcc>{keys::kAcc},
        pp::ValueField<&Self::getDec>{keys::kDec},
        pp::ValueField<&Self::getTurningDec>{keys::kTurningDec},
        pp::ValueField<&Self::getRotSpeed>{keys::kRotSpeed});
}

namespace [[gnu::visibility("hidden")]] LBConditionPathfindingStateParamKeys {
inline constexpr char kIsRequestingPath[] = "IsRequestingPath";
inline constexpr char kIsStateNone[] = "IsStateNone";
inline constexpr char kIsStatePathSucceeded[] = "IsStatePathSucceeded";
inline constexpr char kIsStateGoalReached[] = "IsStateGoalReached";
inline constexpr char kIsStatePathFailed[] = "IsStatePathFailed";
inline constexpr char kIsStateInUserEdge[] = "IsStateInUserEdge";
inline constexpr char kCanStartFindingPathHere[] = "CanStartFindingPathHere";
}  // namespace LBConditionPathfindingStateParamKeys

pp::VisitResult LBConditionPathfindingStateParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorConditionParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBConditionPathfindingStateParam;
    namespace keys = LBConditionPathfindingStateParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsRequestingPath>{keys::kIsRequestingPath},
        pp::ValueField<&Self::getIsStateNone>{keys::kIsStateNone},
        pp::ValueField<&Self::getIsStatePathSucceeded>{keys::kIsStatePathSucceeded},
        pp::ValueField<&Self::getIsStateGoalReached>{keys::kIsStateGoalReached},
        pp::ValueField<&Self::getIsStatePathFailed>{keys::kIsStatePathFailed},
        pp::ValueField<&Self::getIsStateInUserEdge>{keys::kIsStateInUserEdge},
        pp::ValueField<&Self::getCanStartFindingPathHere>{keys::kCanStartFindingPathHere});
}

namespace [[gnu::visibility("hidden")]] LBDeterminerApproachParamKeys {
inline constexpr char kIsRemoveUpwardVelocity[] = "IsRemoveUpwardVelocity";
inline constexpr char kSpeedApproachRate[] = "SpeedApproachRate";
inline constexpr char kSpeedApproachMinRate[] = "SpeedApproachMinRate";
inline constexpr char kSpeedApproachMaxRate[] = "SpeedApproachMaxRate";
}  // namespace LBDeterminerApproachParamKeys

pp::VisitResult LBDeterminerApproachParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorDeterminerParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBDeterminerApproachParam;
    namespace keys = LBDeterminerApproachParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsRemoveUpwardVelocity>{keys::kIsRemoveUpwardVelocity},
        pp::ValueField<&Self::getSpeedApproachRate>{keys::kSpeedApproachRate},
        pp::ValueField<&Self::getSpeedApproachMinRate>{keys::kSpeedApproachMinRate},
        pp::ValueField<&Self::getSpeedApproachMaxRate>{keys::kSpeedApproachMaxRate});
}

namespace [[gnu::visibility("hidden")]] LBInterruptorTurnParamKeys {
inline constexpr char kInterruptAngleDeg[] = "InterruptAngleDeg";
inline constexpr char kIsStopOnly[] = "IsStopOnly";
inline constexpr char kInterruptBehaviorType[] = "InterruptBehaviorType";
}  // namespace LBInterruptorTurnParamKeys

pp::VisitResult LBInterruptorTurnParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorInterruptorParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBInterruptorTurnParam;
    namespace keys = LBInterruptorTurnParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getInterruptAngleDeg>{keys::kInterruptAngleDeg},
        pp::ValueField<&Self::getIsStopOnly>{keys::kIsStopOnly},
        pp::ValueField<&Self::getInterruptBehaviorType>{keys::kInterruptBehaviorType});
}

namespace [[gnu::visibility("hidden")]] LBPlannerNavigationParamKeys {
inline constexpr char kDesiredSpeed[] = "DesiredSpeed";
inline constexpr char kRequestPathCheckCycle[] = "RequestPathCheckCycle";
inline constexpr char kRepathDistance[] = "RepathDistance";
inline constexpr char kIsMoveWhilePathfinding[] = "IsMoveWhilePathfinding";
inline constexpr char kStopDistanceWhilePathfinding[] = "StopDistanceWhilePathfinding";
inline constexpr char kIsMoveAfterGoalReached[] = "IsMoveAfterGoalReached";
}  // namespace LBPlannerNavigationParamKeys

pp::VisitResult LBPlannerNavigationParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorPlannerParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBPlannerNavigationParam;
    namespace keys = LBPlannerNavigationParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDesiredSpeed>{keys::kDesiredSpeed},
        pp::ValueField<&Self::getRequestPathCheckCycle>{keys::kRequestPathCheckCycle},
        pp::ValueField<&Self::getRepathDistance>{keys::kRepathDistance},
        pp::ValueField<&Self::getIsMoveWhilePathfinding>{keys::kIsMoveWhilePathfinding},
        pp::ValueField<&Self::getStopDistanceWhilePathfinding>{keys::kStopDistanceWhilePathfinding},
        pp::ValueField<&Self::getIsMoveAfterGoalReached>{keys::kIsMoveAfterGoalReached});
}

namespace [[gnu::visibility("hidden")]] LBProcessorChangeGravityParamKeys {
inline constexpr char kEnableGravityScale[] = "EnableGravityScale";
inline constexpr char kGravityScale[] = "GravityScale";
inline constexpr char kEnableGravity[] = "EnableGravity";
inline constexpr char kGravity[] = "Gravity";
inline constexpr char kIsResetForLeave[] = "IsResetForLeave";
}  // namespace LBProcessorChangeGravityParamKeys

pp::VisitResult LBProcessorChangeGravityParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorProcessorParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBProcessorChangeGravityParam;
    namespace keys = LBProcessorChangeGravityParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnableGravityScale>{keys::kEnableGravityScale},
        pp::ValueField<&Self::getGravityScale>{keys::kGravityScale},
        pp::ValueField<&Self::getEnableGravity>{keys::kEnableGravity},
        pp::ValueField<&Self::getGravity>{keys::kGravity},
        pp::ValueField<&Self::getIsResetForLeave>{keys::kIsResetForLeave});
}

namespace [[gnu::visibility("hidden")]] LBResultAnimationBasicParamKeys {
inline constexpr char kPartial[] = "Partial";
inline constexpr char kSuccessAtFinish[] = "SuccessAtFinish";
inline constexpr char kSuccessAtFinishCommand[] = "SuccessAtFinishCommand";
inline constexpr char kSuccessAtTriggerEvent[] = "SuccessAtTriggerEvent";
inline constexpr char kSuccessAtTriggerEventID[] = "SuccessAtTriggerEventID";
}  // namespace LBResultAnimationBasicParamKeys

pp::VisitResult LBResultAnimationBasicParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorResultParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBResultAnimationBasicParam;
    namespace keys = LBResultAnimationBasicParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getPartial>{keys::kPartial},
        pp::ValueField<&Self::getSuccessAtFinish>{keys::kSuccessAtFinish},
        pp::ValueField<&Self::getSuccessAtFinishCommand>{keys::kSuccessAtFinishCommand},
        pp::ValueField<&Self::getSuccessAtTriggerEvent>{keys::kSuccessAtTriggerEvent},
        pp::ValueField<&Self::getSuccessAtTriggerEventID>{keys::kSuccessAtTriggerEventID});
}

namespace [[gnu::visibility("hidden")]] LBResultFailureStuckParamKeys {
inline constexpr char kStuckFrames[] = "StuckFrames";
inline constexpr char kStuckLinearSpeedRate[] = "StuckLinearSpeedRate";
inline constexpr char kStuckAngularSpeedRate[] = "StuckAngularSpeedRate";
inline constexpr char kModifiedStuckLinSpeedRate[] = "ModifiedStuckLinSpeedRate";
inline constexpr char kModifiedStuckAngSpeedThreshold[] = "ModifiedStuckAngSpeedThreshold";
}  // namespace LBResultFailureStuckParamKeys

pp::VisitResult LBResultFailureStuckParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorResultParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBResultFailureStuckParam;
    namespace keys = LBResultFailureStuckParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStuckFrames>{keys::kStuckFrames},
        pp::ValueField<&Self::getStuckLinearSpeedRate>{keys::kStuckLinearSpeedRate},
        pp::ValueField<&Self::getStuckAngularSpeedRate>{keys::kStuckAngularSpeedRate},
        pp::ValueField<&Self::getModifiedStuckLinSpeedRate>{keys::kModifiedStuckLinSpeedRate},
        pp::ValueField<&Self::getModifiedStuckAngSpeedThreshold>{keys::kModifiedStuckAngSpeedThreshold});
}

namespace [[gnu::visibility("hidden")]] LBResultMotionBasicParamKeys {
inline constexpr char kSuccessFrontAngleSub[] = "SuccessFrontAngleSub";
inline constexpr char kSuccessSupported[] = "SuccessSupported";
inline constexpr char kSkipSupportedCheckUntilInAir[] = "SkipSupportedCheckUntilInAir";
inline constexpr char kSuccessOnGoalReached[] = "SuccessOnGoalReached";
inline constexpr char kGoalReachedDistance[] = "GoalReachedDistance";
}  // namespace LBResultMotionBasicParamKeys

pp::VisitResult LBResultMotionBasicParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorResultParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBResultMotionBasicParam;
    namespace keys = LBResultMotionBasicParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSuccessFrontAngleSub>{keys::kSuccessFrontAngleSub},
        pp::ValueField<&Self::getSuccessSupported>{keys::kSuccessSupported},
        pp::ValueField<&Self::getSkipSupportedCheckUntilInAir>{keys::kSkipSupportedCheckUntilInAir},
        pp::ValueField<&Self::getSuccessOnGoalReached>{keys::kSuccessOnGoalReached},
        pp::ValueField<&Self::getGoalReachedDistance>{keys::kGoalReachedDistance});
}

namespace [[gnu::visibility("hidden")]] LBResultNavigationBasicParamKeys {
inline constexpr char kSuccessOnGoalReached[] = "SuccessOnGoalReached";
inline constexpr char kSuccessGoalPlaneDist[] = "SuccessGoalPlaneDist";
inline constexpr char kSuccessGoalPlaneDistThreshold[] = "SuccessGoalPlaneDistThreshold";
inline constexpr char kFailureOnPathFailed[] = "FailureOnPathFailed";
}  // namespace LBResultNavigationBasicParamKeys

pp::VisitResult LBResultNavigationBasicParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocomotionBehaviorResultParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LBResultNavigationBasicParam;
    namespace keys = LBResultNavigationBasicParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSuccessOnGoalReached>{keys::kSuccessOnGoalReached},
        pp::ValueField<&Self::getSuccessGoalPlaneDist>{keys::kSuccessGoalPlaneDist},
        pp::ValueField<&Self::getSuccessGoalPlaneDistThreshold>{keys::kSuccessGoalPlaneDistThreshold},
        pp::ValueField<&Self::getFailureOnPathFailed>{keys::kFailureOnPathFailed});
}

}  // namespace phive
