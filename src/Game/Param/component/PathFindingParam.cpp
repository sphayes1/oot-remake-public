#include "game/param/component/PathFindingParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PathFindingParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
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
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) PathFindingParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const float CharacterRadius;  // retail default: 1.0f (@ 0x83f16670)
extern const float SensorHeight;  // retail default: 1.0f (@ 0x83f16674)
extern const sead::SafeString CharacterType;
extern const PathFindingParamFeedbackModeValue FeedbackMode;
extern const sead::Vector3f FollowSurfaceCastVec;
extern const sead::Vector3f PositionOffsetLocal;
extern const bool IsAutoCalculateOffsetPos;  // retail default: true (@ 0x83f16694)
extern const int PredictedCornerBufferNum;  // retail default: 0 (@ 0x83f16698)
extern const bool IsEnableBoundaryGather;  // retail default: true (@ 0x83f1669c)
extern const bool IsAvoidMaterialNavigation;  // retail default: true (@ 0x83f1669d)
extern const bool IsAvoidMaterialLocalSteering;  // retail default: true (@ 0x83f1669e)
extern const bool IsEnableVertexPullingLimit;  // retail default: false (@ 0x83f1669f)
extern const float VertexPullingDistance;  // retail default: 0.0f (@ 0x83f166a0)
extern const float HorizontalTolerance;  // retail default: 3.5f (@ 0x83f166a4)
extern const float VerticalTolerance;  // retail default: 3.5f (@ 0x83f166a8)
extern const PathFindingParamCollisionAvoidancePriorityValue CollisionAvoidancePriority;
extern const float DefaultGoalReachedDistance;  // retail default: 2.0f (@ 0x83f166b0)
extern const float SearchRadius;  // retail default: 3.5f (@ 0x83f166b4)
extern const float SearchCapsuleRadiusLimit;  // retail default: -1.0f (@ 0x83f166b8)
extern const float SearchCapsuleDistanceFactor;  // retail default: -1.0f (@ 0x83f166bc)
extern const float SearchLengthLimit;  // retail default: -1.0f (@ 0x83f166c0)
extern const float SearchLengthDistanceFactor;  // retail default: -1.0f (@ 0x83f166c4)
extern const float LeftTurningRadiusMultiplier;  // retail default: 1.0f (@ 0x83f166c8)
extern const float RightTurningRadiusMultiplier;  // retail default: 1.0f (@ 0x83f166cc)
extern const bool UseClusterGraph;  // retail default: true (@ 0x83f166d0)
extern const bool UseLSSpeedAsPreferredSpeed;  // retail default: false (@ 0x83f166d1)
extern const bool IsEnableClearanceFilter;  // retail default: false (@ 0x83f166d2)
extern const float UserEdgeEnteredDistance;  // retail default: 0.5f (@ 0x83f166d4)
extern const bool IsUseCostHandlerLockCV;  // retail default: true (@ 0x83f166d8)
}  // namespace PathFindingParamDefaults

pp::VisitResult PathFindingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, PathFindingParamKeys::Key, m##Key, &PathFindingParam::m##Key##Override, \
                             Index, PathFindingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(PathFindingParam, CharacterRadius, 0);
    VISIT_FIELD(PathFindingParam, SensorHeight, 1);
    VISIT_FIELD(PathFindingParam, CharacterType, 2);
    VISIT_FIELD(PathFindingParam, FeedbackMode, 3);
    VISIT_FIELD(PathFindingParam, FollowSurfaceCastVec, 4);
    VISIT_FIELD(PathFindingParam, PositionOffsetLocal, 5);
    VISIT_FIELD(PathFindingParam, IsAutoCalculateOffsetPos, 6);
    VISIT_FIELD(PathFindingParam, PredictedCornerBufferNum, 7);
    VISIT_FIELD(PathFindingParam, IsEnableBoundaryGather, 8);
    VISIT_FIELD(PathFindingParam, IsAvoidMaterialNavigation, 9);
    VISIT_FIELD(PathFindingParam, IsAvoidMaterialLocalSteering, 10);
    VISIT_FIELD(PathFindingParam, IsEnableVertexPullingLimit, 11);
    VISIT_FIELD(PathFindingParam, VertexPullingDistance, 12);
    VISIT_FIELD(PathFindingParam, HorizontalTolerance, 13);
    VISIT_FIELD(PathFindingParam, VerticalTolerance, 14);
    VISIT_FIELD(PathFindingParam, CollisionAvoidancePriority, 15);
    VISIT_FIELD(PathFindingParam, DefaultGoalReachedDistance, 16);
    VISIT_FIELD(PathFindingParam, SearchRadius, 17);
    VISIT_FIELD(PathFindingParam, SearchCapsuleRadiusLimit, 18);
    VISIT_FIELD(PathFindingParam, SearchCapsuleDistanceFactor, 19);
    VISIT_FIELD(PathFindingParam, SearchLengthLimit, 20);
    VISIT_FIELD(PathFindingParam, SearchLengthDistanceFactor, 21);
    VISIT_FIELD(PathFindingParam, LeftTurningRadiusMultiplier, 22);
    VISIT_FIELD(PathFindingParam, RightTurningRadiusMultiplier, 23);
    VISIT_FIELD(PathFindingParam, UseClusterGraph, 24);
    VISIT_FIELD(PathFindingParam, UseLSSpeedAsPreferredSpeed, 25);
    VISIT_FIELD(PathFindingParam, IsEnableClearanceFilter, 26);
    VISIT_FIELD(PathFindingParam, UserEdgeEnteredDistance, 27);
    VISIT_FIELD(PathFindingParam, IsUseCostHandlerLockCV, 28);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
