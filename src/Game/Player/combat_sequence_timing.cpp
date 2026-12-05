#include "game/player/combatSequenceTiming.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_NearCreatePopup> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_Timer> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSlot>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_NearCreatePopupKeys {
inline constexpr char CreateDist[] = "CreateDist";
inline constexpr char CreateDistAllowRatio[] = "CreateDistAllowRatio";
inline constexpr char Target[] = "Target";
inline constexpr char BaseCreateIDDelayTime[] = "BaseCreateIDDelayTime";
}  // namespace ActionSeq_NearCreatePopupKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_NearCreatePopupDefaults {
inline constexpr float CreateDist = 30.0f;
inline constexpr float CreateDistAllowRatio = 0.5f;
inline constexpr game::bsa::TargetSlot Target = static_cast<game::bsa::TargetSlot>(0);
inline constexpr int BaseCreateIDDelayTime = 15;
}  // namespace ActionSeq_NearCreatePopupDefaults

pp::VisitResult ActionSeq_NearCreatePopup::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_NearCreatePopupKeys;
    namespace defaults = ActionSeq_NearCreatePopupDefaults;
    using Owner = ActionSeq_NearCreatePopup;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::CreateDist, mCreateDist,
                             &Owner::mCreateDistOverride, 0, defaults::CreateDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CreateDistAllowRatio, mCreateDistAllowRatio,
                             &Owner::mCreateDistAllowRatioOverride, 1, defaults::CreateDistAllowRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Target, mTarget,
                             &Owner::mTargetOverride, 2, defaults::Target))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::BaseCreateIDDelayTime, mBaseCreateIDDelayTime,
                             &Owner::mBaseCreateIDDelayTimeOverride, 3, defaults::BaseCreateIDDelayTime)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_TimerKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Time[] = "Time";
inline constexpr char TimePlay[] = "TimePlay";
inline constexpr char IsBusyBeforeFinish[] = "IsBusyBeforeFinish";
}  // namespace ActionSeq_TimerKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_TimerDefaults {
inline constexpr game::bsa::ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(0);
inline constexpr game::bsa::ActionSlot ActionSlot = static_cast<game::bsa::ActionSlot>(0);
inline constexpr bool UsePathfinding = false;
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr float Time = 30.0f;
inline constexpr float TimePlay = 0.0f;
inline constexpr bool IsBusyBeforeFinish = false;
}  // namespace ActionSeq_TimerDefaults

pp::VisitResult ActionSeq_Timer::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_TimerKeys;
    namespace defaults = ActionSeq_TimerDefaults;
    using Owner = ActionSeq_Timer;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &Owner::mActionVerbOverride, 0, defaults::ActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ActionSlot, mActionSlot,
                             &Owner::mActionSlotOverride, 1, defaults::ActionSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::UsePathfinding, mUsePathfinding,
                             &Owner::mUsePathfindingOverride, 2, defaults::UsePathfinding))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 3, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Time, mTime,
                             &Owner::mTimeOverride, 4, defaults::Time))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TimePlay, mTimePlay,
                             &Owner::mTimePlayOverride, 5, defaults::TimePlay))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsBusyBeforeFinish, mIsBusyBeforeFinish,
                             &Owner::mIsBusyBeforeFinishOverride, 6, defaults::IsBusyBeforeFinish)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa::ActionSeq {

namespace __attribute__((visibility("hidden"))) AIScheduleMoveToKeys {
inline constexpr char DistanceRun[] = "DistanceRun";
inline constexpr char DistanceEnd[] = "DistanceEnd";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DoOpenIfDoorExistOnThePath[] = "DoOpenIfDoorExistOnThePath";
inline constexpr char CalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char DiffRotation[] = "DiffRotation";
inline constexpr char IsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char IsRefreshTarget[] = "IsRefreshTarget";
inline constexpr char IsSuccessOnTurnEnd[] = "IsSuccessOnTurnEnd";
inline constexpr char IgnoreASFinishWhenTurn[] = "IgnoreASFinishWhenTurn";
}  // namespace AIScheduleMoveToKeys

pp::VisitResult AIScheduleMoveTo::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = AIScheduleMoveToKeys;

    if (game::bsa::ActionSeqBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::DistanceRun, getDistanceRun()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistanceEnd, getDistanceEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DoOpenIfDoorExistOnThePath, getDoOpenIfDoorExistOnThePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcDistanceXZ, getCalcDistanceXZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseNavMeshCharacterAvoidance, getUseNavMeshCharacterAvoidance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DiffRotation, getDiffRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsTurnToTargetRotation, getIsTurnToTargetRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsRefreshTarget, getIsRefreshTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSuccessOnTurnEnd, getIsSuccessOnTurnEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IgnoreASFinishWhenTurn, getIgnoreASFinishWhenTurn()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa::ActionSeq
