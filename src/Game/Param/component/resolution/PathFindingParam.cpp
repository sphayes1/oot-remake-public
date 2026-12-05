#include "game/param/component/PathFindingParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::PathFindingParamCollisionAvoidancePriorityValue>;
extern template class TypedParam<game::component::PathFindingParamFeedbackModeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PathFindingParamKeys {
inline constexpr char CharacterRadius[] = "CharacterRadius";
inline constexpr char SensorHeight[] = "SensorHeight";
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char FeedbackMode[] = "FeedbackMode";
inline constexpr char FollowSurfaceCastVec[] = "FollowSurfaceCastVec";
inline constexpr char PositionOffsetLocal[] = "PositionOffsetLocal";
inline constexpr char IsAutoCalculateOffsetPos[] = "IsAutoCalculateOffsetPos";
inline constexpr char PredictedCornerBufferNum[] = "PredictedCornerBufferNum";
inline constexpr char IsEnableBoundaryGather[] = "IsEnableBoundaryGather";
inline constexpr char IsAvoidMaterialNavigation[] = "IsAvoidMaterialNavigation";
inline constexpr char IsAvoidMaterialLocalSteering[] = "IsAvoidMaterialLocalSteering";
inline constexpr char IsEnableVertexPullingLimit[] = "IsEnableVertexPullingLimit";
inline constexpr char VertexPullingDistance[] = "VertexPullingDistance";
inline constexpr char HorizontalTolerance[] = "HorizontalTolerance";
inline constexpr char VerticalTolerance[] = "VerticalTolerance";
inline constexpr char CollisionAvoidancePriority[] = "CollisionAvoidancePriority";
inline constexpr char DefaultGoalReachedDistance[] = "DefaultGoalReachedDistance";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SearchCapsuleRadiusLimit[] = "SearchCapsuleRadiusLimit";
inline constexpr char SearchCapsuleDistanceFactor[] = "SearchCapsuleDistanceFactor";
inline constexpr char SearchLengthLimit[] = "SearchLengthLimit";
inline constexpr char SearchLengthDistanceFactor[] = "SearchLengthDistanceFactor";
inline constexpr char LeftTurningRadiusMultiplier[] = "LeftTurningRadiusMultiplier";
inline constexpr char RightTurningRadiusMultiplier[] = "RightTurningRadiusMultiplier";
inline constexpr char UseClusterGraph[] = "UseClusterGraph";
inline constexpr char UseLSSpeedAsPreferredSpeed[] = "UseLSSpeedAsPreferredSpeed";
inline constexpr char IsEnableClearanceFilter[] = "IsEnableClearanceFilter";
inline constexpr char UserEdgeEnteredDistance[] = "UserEdgeEnteredDistance";
inline constexpr char IsUseCostHandlerLockCV[] = "IsUseCostHandlerLockCV";
}  // namespace PathFindingParamKeys

pp::VisitResult PathFindingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(PathFindingParamKeys::CharacterRadius, getCharacterRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SensorHeight, getSensorHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::CharacterType, getCharacterType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::FeedbackMode, getFeedbackMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::FollowSurfaceCastVec, getFollowSurfaceCastVec()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::PositionOffsetLocal, getPositionOffsetLocal()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsAutoCalculateOffsetPos, getIsAutoCalculateOffsetPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::PredictedCornerBufferNum, getPredictedCornerBufferNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsEnableBoundaryGather, getIsEnableBoundaryGather()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsAvoidMaterialNavigation, getIsAvoidMaterialNavigation()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsAvoidMaterialLocalSteering, getIsAvoidMaterialLocalSteering()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsEnableVertexPullingLimit, getIsEnableVertexPullingLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::VertexPullingDistance, getVertexPullingDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::HorizontalTolerance, getHorizontalTolerance()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::VerticalTolerance, getVerticalTolerance()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::CollisionAvoidancePriority, getCollisionAvoidancePriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::DefaultGoalReachedDistance, getDefaultGoalReachedDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SearchRadius, getSearchRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SearchCapsuleRadiusLimit, getSearchCapsuleRadiusLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SearchCapsuleDistanceFactor, getSearchCapsuleDistanceFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SearchLengthLimit, getSearchLengthLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::SearchLengthDistanceFactor, getSearchLengthDistanceFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::LeftTurningRadiusMultiplier, getLeftTurningRadiusMultiplier()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::RightTurningRadiusMultiplier, getRightTurningRadiusMultiplier()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::UseClusterGraph, getUseClusterGraph()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::UseLSSpeedAsPreferredSpeed, getUseLSSpeedAsPreferredSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsEnableClearanceFilter, getIsEnableClearanceFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::UserEdgeEnteredDistance, getUserEdgeEnteredDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(PathFindingParamKeys::IsUseCostHandlerLockCV, getIsUseCostHandlerLockCV()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
