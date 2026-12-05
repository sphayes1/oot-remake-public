#include "game/player/combatMovementFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq::MoveToEdgeWithTurn> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_AmosMoveToTarget> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_Escape> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_EscapeViewActionInvokerResultPolicyValue>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
}  // namespace pp

namespace game::bsa::ActionSeq {

namespace __attribute__((visibility("hidden"))) MoveToEdgeWithTurnKeys {
inline constexpr char TargetSlots[] = "TargetSlots";
inline constexpr char LOSCheckLength[] = "LOSCheckLength";
inline constexpr char DegreeTurnEnd[] = "DegreeTurnEnd";
inline constexpr char TurnTimeoutTime[] = "TurnTimeoutTime";
inline constexpr char MoveEndDistance[] = "MoveEndDistance";
}  // namespace MoveToEdgeWithTurnKeys

namespace __attribute__((visibility("hidden"))) MoveToEdgeWithTurnDefaults {
inline constexpr game::bsa::TargetSlot TargetSlots = static_cast<game::bsa::TargetSlot>(6);
inline constexpr float LOSCheckLength = 5.0f;
inline constexpr float DegreeTurnEnd = 0.0f;
inline constexpr float TurnTimeoutTime = 15.0f;
inline constexpr float MoveEndDistance = 1.0f;
}  // namespace MoveToEdgeWithTurnDefaults

pp::VisitResult MoveToEdgeWithTurn::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = MoveToEdgeWithTurnKeys;
    namespace defaults = MoveToEdgeWithTurnDefaults;
    using Owner = MoveToEdgeWithTurn;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlots, mTargetSlots,
                             &Owner::mTargetSlotsOverride, 0, defaults::TargetSlots))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::LOSCheckLength, mLOSCheckLength,
                             &Owner::mLOSCheckLengthOverride, 1, defaults::LOSCheckLength))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DegreeTurnEnd, mDegreeTurnEnd,
                             &Owner::mDegreeTurnEndOverride, 2, defaults::DegreeTurnEnd))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TurnTimeoutTime, mTurnTimeoutTime,
                             &Owner::mTurnTimeoutTimeOverride, 3, defaults::TurnTimeoutTime))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::MoveEndDistance, mMoveEndDistance,
                             &Owner::mMoveEndDistanceOverride, 4, defaults::MoveEndDistance)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa::ActionSeq

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_AmosMoveToTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UseJudgeReachToTargetPos[] = "UseJudgeReachToTargetPos";
inline constexpr char IsNoWaitActionMove[] = "IsNoWaitActionMove";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char IsCorrectAtReachToTargetPos[] = "IsCorrectAtReachToTargetPos";
}  // namespace ActionSeq_AmosMoveToTargetKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_AmosMoveToTargetDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool UseJudgeReachToTargetPos = false;
inline constexpr bool IsNoWaitActionMove = false;
inline constexpr bool UsePathfinding = false;
inline constexpr bool IsCorrectAtReachToTargetPos = false;
}  // namespace ActionSeq_AmosMoveToTargetDefaults

pp::VisitResult ActionSeq_AmosMoveToTarget::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_AmosMoveToTargetKeys;
    namespace defaults = ActionSeq_AmosMoveToTargetDefaults;
    using Owner = ActionSeq_AmosMoveToTarget;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::UseJudgeReachToTargetPos, mUseJudgeReachToTargetPos,
                             &Owner::mUseJudgeReachToTargetPosOverride, 1, defaults::UseJudgeReachToTargetPos))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsNoWaitActionMove, mIsNoWaitActionMove,
                             &Owner::mIsNoWaitActionMoveOverride, 2, defaults::IsNoWaitActionMove))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::UsePathfinding, mUsePathfinding,
                             &Owner::mUsePathfindingOverride, 3, defaults::UsePathfinding))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsCorrectAtReachToTargetPos, mIsCorrectAtReachToTargetPos,
                             &Owner::mIsCorrectAtReachToTargetPosOverride, 4, defaults::IsCorrectAtReachToTargetPos)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_EscapeKeys {
inline constexpr char EscapeTargetSlot[] = "EscapeTargetSlot";
inline constexpr char RunAwayDistance[] = "RunAwayDistance";
inline constexpr char NoTerrorDist[] = "NoTerrorDist";
inline constexpr char NoWarnDist[] = "NoWarnDist";
inline constexpr char NoWarnHeightMin[] = "NoWarnHeightMin";
inline constexpr char NoWarnHeightMax[] = "NoWarnHeightMax";
inline constexpr char IsInvokeVanishAction[] = "IsInvokeVanishAction";
inline constexpr char IsUpdatePosTerrorValid[] = "IsUpdatePosTerrorValid";
inline constexpr char IsForceUpdateEscapeTime[] = "IsForceUpdateEscapeTime";
inline constexpr char EscapeActionVerb[] = "EscapeActionVerb";
inline constexpr char ViewActionVerb[] = "ViewActionVerb";
inline constexpr char ViewActionInvokerResultPolicy[] = "ViewActionInvokerResultPolicy";
inline constexpr char ViewActionTime[] = "ViewActionTime";
inline constexpr char ViewActionTimeRand[] = "ViewActionTimeRand";
}  // namespace ActionSeq_EscapeKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_EscapeDefaults {
inline constexpr game::bsa::TargetSlot EscapeTargetSlot = static_cast<game::bsa::TargetSlot>(4);
inline constexpr float RunAwayDistance = 15.0f;
inline constexpr float NoTerrorDist = 20.0f;
inline constexpr float NoWarnDist = 8.0f;
inline constexpr float NoWarnHeightMin = -8.0f;
inline constexpr float NoWarnHeightMax = 12.0f;
inline constexpr bool IsInvokeVanishAction = false;
inline constexpr bool IsUpdatePosTerrorValid = false;
inline constexpr bool IsForceUpdateEscapeTime = false;
inline constexpr game::bsa::ActionVerb EscapeActionVerb = static_cast<game::bsa::ActionVerb>(11);
inline constexpr game::bsa::ActionVerb ViewActionVerb = static_cast<game::bsa::ActionVerb>(228);
inline constexpr game::bsa::ActionSeq_EscapeViewActionInvokerResultPolicyValue ViewActionInvokerResultPolicy = static_cast<game::bsa::ActionSeq_EscapeViewActionInvokerResultPolicyValue>(0);
inline constexpr float ViewActionTime = 150.0f;
inline constexpr float ViewActionTimeRand = 150.0f;
}  // namespace ActionSeq_EscapeDefaults

pp::VisitResult ActionSeq_Escape::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_EscapeKeys;
    namespace defaults = ActionSeq_EscapeDefaults;
    using Owner = ActionSeq_Escape;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::EscapeTargetSlot, mEscapeTargetSlot,
                             &Owner::mEscapeTargetSlotOverride, 0, defaults::EscapeTargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RunAwayDistance, mRunAwayDistance,
                             &Owner::mRunAwayDistanceOverride, 1, defaults::RunAwayDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoTerrorDist, mNoTerrorDist,
                             &Owner::mNoTerrorDistOverride, 2, defaults::NoTerrorDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoWarnDist, mNoWarnDist,
                             &Owner::mNoWarnDistOverride, 3, defaults::NoWarnDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoWarnHeightMin, mNoWarnHeightMin,
                             &Owner::mNoWarnHeightMinOverride, 4, defaults::NoWarnHeightMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoWarnHeightMax, mNoWarnHeightMax,
                             &Owner::mNoWarnHeightMaxOverride, 5, defaults::NoWarnHeightMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsInvokeVanishAction, mIsInvokeVanishAction,
                             &Owner::mIsInvokeVanishActionOverride, 6, defaults::IsInvokeVanishAction))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsUpdatePosTerrorValid, mIsUpdatePosTerrorValid,
                             &Owner::mIsUpdatePosTerrorValidOverride, 7, defaults::IsUpdatePosTerrorValid))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsForceUpdateEscapeTime, mIsForceUpdateEscapeTime,
                             &Owner::mIsForceUpdateEscapeTimeOverride, 8, defaults::IsForceUpdateEscapeTime))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::EscapeActionVerb, mEscapeActionVerb,
                             &Owner::mEscapeActionVerbOverride, 9, defaults::EscapeActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ViewActionVerb, mViewActionVerb,
                             &Owner::mViewActionVerbOverride, 10, defaults::ViewActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ViewActionInvokerResultPolicy, mViewActionInvokerResultPolicy,
                             &Owner::mViewActionInvokerResultPolicyOverride, 11, defaults::ViewActionInvokerResultPolicy))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ViewActionTime, mViewActionTime,
                             &Owner::mViewActionTimeOverride, 12, defaults::ViewActionTime))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ViewActionTimeRand, mViewActionTimeRand,
                             &Owner::mViewActionTimeRandOverride, 13, defaults::ViewActionTimeRand)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
