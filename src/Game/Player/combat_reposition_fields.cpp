#include "game/player/combatRepositionFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq::AIScheduleThreatReaction> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq::LeaveMoveFromTarget> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq::AIScheduleThreatReaction>();
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq::LeaveMoveFromTarget>();
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::TargetSlot>;
}  // namespace pp

namespace game::bsa::ActionSeq {

namespace __attribute__((visibility("hidden"))) AIScheduleThreatReactionKeys {
inline constexpr char CalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char DistanceEnd[] = "DistanceEnd";
inline constexpr char DiffRotation[] = "DiffRotation";
}  // namespace AIScheduleThreatReactionKeys

namespace __attribute__((visibility("hidden"))) AIScheduleThreatReactionDefaults {
inline constexpr bool CalcDistanceXZ = true;
inline constexpr bool UseNavMeshCharacterAvoidance = false;
inline constexpr float DistanceEnd = 2.1f;
inline constexpr float DiffRotation = 0.0f;
}  // namespace AIScheduleThreatReactionDefaults

pp::VisitResult AIScheduleThreatReaction::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = AIScheduleThreatReactionKeys;
    namespace defaults = AIScheduleThreatReactionDefaults;
    using Owner = AIScheduleThreatReaction;

    static_assert(__builtin_offsetof(AIScheduleThreatReaction, mDiffRotation) == 0xcc);
    static_assert(__builtin_offsetof(AIScheduleThreatReaction, mDiffRotationOverride) == 0xd9);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::CalcDistanceXZ, mCalcDistanceXZ,
                             &AIScheduleThreatReaction::mCalcDistanceXZOverride, 0, defaults::CalcDistanceXZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance,
                             &AIScheduleThreatReaction::mUseNavMeshCharacterAvoidanceOverride, 1, defaults::UseNavMeshCharacterAvoidance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceEnd, mDistanceEnd,
                             &AIScheduleThreatReaction::mDistanceEndOverride, 2, defaults::DistanceEnd)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::DiffRotation, mDiffRotation,
                             &AIScheduleThreatReaction::mDiffRotationOverride, 3, defaults::DiffRotation)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) LeaveMoveFromTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char MoveActionVerb[] = "MoveActionVerb";
inline constexpr char DesiredMoveDist[] = "DesiredMoveDist";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char IsUpdateMoveDirWhenEnterOnly[] = "IsUpdateMoveDirWhenEnterOnly";
inline constexpr char IsCurrentPositionTurn[] = "IsCurrentPositionTurn";
inline constexpr char IsTimeBaseMove[] = "IsTimeBaseMove";
inline constexpr char MoveTime[] = "MoveTime";
inline constexpr char MovePermissibleRange[] = "MovePermissibleRange";
inline constexpr char TurnActionVariation[] = "TurnActionVariation";
}  // namespace LeaveMoveFromTargetKeys

namespace __attribute__((visibility("hidden"))) LeaveMoveFromTargetDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr game::bsa::ActionVerb MoveActionVerb = static_cast<game::bsa::ActionVerb>(0);
inline constexpr float DesiredMoveDist = 0.0f;
inline constexpr bool UsePathfinding = true;
inline constexpr bool IsUpdateMoveDirWhenEnterOnly = false;
inline constexpr bool IsCurrentPositionTurn = false;
inline constexpr bool IsTimeBaseMove = false;
inline constexpr float MoveTime = 0.0f;
inline constexpr float MovePermissibleRange = 1.0f;
extern const sead::SafeString TurnActionVariation;
}  // namespace LeaveMoveFromTargetDefaults

pp::VisitResult LeaveTargetFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = LeaveMoveFromTargetKeys;
    namespace defaults = LeaveMoveFromTargetDefaults;
    using Owner = LeaveMoveFromTarget;

    static_assert(__builtin_offsetof(LeaveTargetFields, mTurnActionVariation) == 0xd0);
    static_assert(__builtin_offsetof(LeaveTargetFields, mTurnActionVariationOverride) == 0xf9);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &LeaveTargetFields::mTargetSlotOverride, 0, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MoveActionVerb, mMoveActionVerb,
                             &LeaveTargetFields::mMoveActionVerbOverride, 1, defaults::MoveActionVerb)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DesiredMoveDist, mDesiredMoveDist,
                             &LeaveTargetFields::mDesiredMoveDistOverride, 2, defaults::DesiredMoveDist)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UsePathfinding, mUsePathfinding,
                             &LeaveTargetFields::mUsePathfindingOverride, 3, defaults::UsePathfinding)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUpdateMoveDirWhenEnterOnly, mIsUpdateMoveDirWhenEnterOnly,
                             &LeaveTargetFields::mIsUpdateMoveDirWhenEnterOnlyOverride, 4, defaults::IsUpdateMoveDirWhenEnterOnly)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsCurrentPositionTurn, mIsCurrentPositionTurn,
                             &LeaveTargetFields::mIsCurrentPositionTurnOverride, 5, defaults::IsCurrentPositionTurn)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsTimeBaseMove, mIsTimeBaseMove,
                             &LeaveTargetFields::mIsTimeBaseMoveOverride, 6, defaults::IsTimeBaseMove)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MoveTime, mMoveTime,
                             &LeaveTargetFields::mMoveTimeOverride, 7, defaults::MoveTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MovePermissibleRange, mMovePermissibleRange,
                             &LeaveTargetFields::mMovePermissibleRangeOverride, 8, defaults::MovePermissibleRange)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::TurnActionVariation, mTurnActionVariation,
                             &LeaveTargetFields::mTurnActionVariationOverride, 9, defaults::TurnActionVariation)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa::ActionSeq
