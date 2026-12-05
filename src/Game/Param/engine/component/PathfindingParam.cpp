#include "game/param/engine/component/PathfindingParam.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::PathfindingParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<engine::component::PathfindingParam>();
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) PathfindingParamKeys {
inline constexpr char EnableNavMesh[] = "EnableNavMesh";
inline constexpr char CharacterRadius[] = "CharacterRadius";
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char IsEnableClusterGraph[] = "IsEnableClusterGraph";
inline constexpr char HeuristicWeight[] = "HeuristicWeight";
inline constexpr char MaxIterationNum[] = "MaxIterationNum";
inline constexpr char SearchCapsuleRadiusLimit[] = "SearchCapsuleRadiusLimit";
inline constexpr char SearchCapsuleDistanceFactor[] = "SearchCapsuleDistanceFactor";
inline constexpr char SearchLengthLimit[] = "SearchLengthLimit";
inline constexpr char SearchLengthDistanceFactor[] = "SearchLengthDistanceFactor";
inline constexpr char VerticalSearchDistance[] = "VerticalSearchDistance";
inline constexpr char HorizontalSearchDistance[] = "HorizontalSearchDistance";
inline constexpr char GoalReachedDistance[] = "GoalReachedDistance";
inline constexpr char VerticalTolerance[] = "VerticalTolerance";
inline constexpr char HorizontalTolerance[] = "HorizontalTolerance";
inline constexpr char IsEnableVertexPulling[] = "IsEnableVertexPulling";
inline constexpr char VertexPullingDistance[] = "VertexPullingDistance";
inline constexpr char IsEnableClearanceFilter[] = "IsEnableClearanceFilter";
inline constexpr char TurningRadiusMultiplier[] = "TurningRadiusMultiplier";
inline constexpr char UserEdgeEnteredDistance[] = "UserEdgeEnteredDistance";
inline constexpr char IsUsePreferredSpeedAsLSSpeed[] = "IsUsePreferredSpeedAsLSSpeed";
inline constexpr char AvoidanceSensorRadiusScale[] = "AvoidanceSensorRadiusScale";
inline constexpr char AvoidanceSensorHeight[] = "AvoidanceSensorHeight";
inline constexpr char IsEnableBoundaryGather[] = "IsEnableBoundaryGather";
inline constexpr char IsAvoidMaterialNavigation[] = "IsAvoidMaterialNavigation";
inline constexpr char IsAvoidMaterialLocalSteering[] = "IsAvoidMaterialLocalSteering";
inline constexpr char PenetrationPenalty[] = "PenetrationPenalty";
inline constexpr char DodgingPenalty[] = "DodgingPenalty";
inline constexpr char VelocityHysteresis[] = "VelocityHysteresis";
inline constexpr char SidednessChangingPenalty[] = "SidednessChangingPenalty";
inline constexpr char WallFollowingAngleDeg[] = "WallFollowingAngleDeg";
inline constexpr char CollisionPenalty[] = "CollisionPenalty";
inline constexpr char EnableNavVolume[] = "EnableNavVolume";
}  // namespace PathfindingParamKeys

namespace __attribute__((visibility("hidden"))) PathfindingParamDefaults {
extern const bool EnableNavMesh;  // retail default: true (@ 0x83f90cc8)
extern const float CharacterRadius;  // retail default: 0.5f (@ 0x83f90ccc)
extern const sead::SafeString CharacterType;
extern const bool IsEnableClusterGraph;  // retail default: true (@ 0x83f90cd0)
extern const float HeuristicWeight;  // retail default: 1.0f (@ 0x83f90cd4)
extern const int MaxIterationNum;  // retail default: 1000 (@ 0x83f90cd8)
extern const float SearchCapsuleRadiusLimit;  // retail default: -1.0f (@ 0x83f90cdc)
extern const float SearchCapsuleDistanceFactor;  // retail default: 0.0f (@ 0x83f90ce0)
extern const float SearchLengthLimit;  // retail default: -1.0f (@ 0x83f90ce4)
extern const float SearchLengthDistanceFactor;  // retail default: 0.0f (@ 0x83f90ce8)
extern const float VerticalSearchDistance;  // retail default: -1.0f (@ 0x83f90cec)
extern const float HorizontalSearchDistance;  // retail default: -1.0f (@ 0x83f90cf0)
extern const float GoalReachedDistance;  // retail default: -1.0f (@ 0x83f90cf4)
extern const float VerticalTolerance;  // retail default: -1.0f (@ 0x83f90cf8)
extern const float HorizontalTolerance;  // retail default: -1.0f (@ 0x83f90cfc)
extern const bool IsEnableVertexPulling;  // retail default: true (@ 0x83f90d00)
extern const float VertexPullingDistance;  // retail default: -1.0f (@ 0x83f90d04)
extern const bool IsEnableClearanceFilter;  // retail default: false (@ 0x83f90d08)
extern const float TurningRadiusMultiplier;  // retail default: 1.0f (@ 0x83f90d0c)
extern const float UserEdgeEnteredDistance;  // retail default: 0.5f (@ 0x83f90d10)
extern const bool IsUsePreferredSpeedAsLSSpeed;  // retail default: false (@ 0x83f90d14)
extern const float AvoidanceSensorRadiusScale;  // retail default: 10.0f (@ 0x83f90d18)
extern const float AvoidanceSensorHeight;  // retail default: 1.8f (@ 0x83f90d1c)
extern const bool IsEnableBoundaryGather;  // retail default: false (@ 0x83f90d20)
extern const bool IsAvoidMaterialNavigation;  // retail default: false (@ 0x83f90d21)
extern const bool IsAvoidMaterialLocalSteering;  // retail default: false (@ 0x83f90d22)
extern const float PenetrationPenalty;  // retail default: 100.0f (@ 0x83f90d24)
extern const float DodgingPenalty;  // retail default: 1.0f (@ 0x83f90d28)
extern const float VelocityHysteresis;  // retail default: 0.01f (@ 0x83f90d2c)
extern const float SidednessChangingPenalty;  // retail default: 0.1f (@ 0x83f90d30)
extern const float WallFollowingAngleDeg;  // retail default: 5.0f (@ 0x83f90d34)
extern const float CollisionPenalty;  // retail default: 1.0f (@ 0x83f90d38)
extern const bool EnableNavVolume;  // retail default: false (@ 0x83f90d3c)
}  // namespace PathfindingParamDefaults

pp::VisitResult PathfindingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PathfindingParamKeys::Key, m##Key, &PathfindingParam::m##Key##Override, \
                             Index, PathfindingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PathfindingParam, EnableNavMesh, 0);
    VISIT_FIELD(PathfindingParam, CharacterRadius, 1);
    VISIT_FIELD(PathfindingParam, CharacterType, 2);
    VISIT_FIELD(PathfindingParam, IsEnableClusterGraph, 3);
    VISIT_FIELD(PathfindingParam, HeuristicWeight, 4);
    VISIT_FIELD(PathfindingParam, MaxIterationNum, 5);
    VISIT_FIELD(PathfindingParam, SearchCapsuleRadiusLimit, 6);
    VISIT_FIELD(PathfindingParam, SearchCapsuleDistanceFactor, 7);
    VISIT_FIELD(PathfindingParam, SearchLengthLimit, 8);
    VISIT_FIELD(PathfindingParam, SearchLengthDistanceFactor, 9);
    VISIT_FIELD(PathfindingParam, VerticalSearchDistance, 10);
    VISIT_FIELD(PathfindingParam, HorizontalSearchDistance, 11);
    VISIT_FIELD(PathfindingParam, GoalReachedDistance, 12);
    VISIT_FIELD(PathfindingParam, VerticalTolerance, 13);
    VISIT_FIELD(PathfindingParam, HorizontalTolerance, 14);
    VISIT_FIELD(PathfindingParam, IsEnableVertexPulling, 15);
    VISIT_FIELD(PathfindingParam, VertexPullingDistance, 16);
    VISIT_FIELD(PathfindingParam, IsEnableClearanceFilter, 17);
    VISIT_FIELD(PathfindingParam, TurningRadiusMultiplier, 18);
    VISIT_FIELD(PathfindingParam, UserEdgeEnteredDistance, 19);
    VISIT_FIELD(PathfindingParam, IsUsePreferredSpeedAsLSSpeed, 20);
    VISIT_FIELD(PathfindingParam, AvoidanceSensorRadiusScale, 21);
    VISIT_FIELD(PathfindingParam, AvoidanceSensorHeight, 22);
    VISIT_FIELD(PathfindingParam, IsEnableBoundaryGather, 23);
    VISIT_FIELD(PathfindingParam, IsAvoidMaterialNavigation, 24);
    VISIT_FIELD(PathfindingParam, IsAvoidMaterialLocalSteering, 25);
    VISIT_FIELD(PathfindingParam, PenetrationPenalty, 26);
    VISIT_FIELD(PathfindingParam, DodgingPenalty, 27);
    VISIT_FIELD(PathfindingParam, VelocityHysteresis, 28);
    VISIT_FIELD(PathfindingParam, SidednessChangingPenalty, 29);
    VISIT_FIELD(PathfindingParam, WallFollowingAngleDeg, 30);
    VISIT_FIELD(PathfindingParam, CollisionPenalty, 31);
    VISIT_FIELD(PathfindingParam, EnableNavVolume, 32);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
