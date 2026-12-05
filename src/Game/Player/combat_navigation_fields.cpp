#include "game/player/combatNavigationFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_MoveToDefault> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_TurnTo> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_WanderDefault> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_NoPathToTargetDefault> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq_NoPathToTargetDefault>();
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToDefaultKeys {
inline constexpr char DistanceRun[] = "DistanceRun";
inline constexpr char DistanceEnd[] = "DistanceEnd";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char CalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
}  // namespace ActionSeq_MoveToDefaultKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToDefaultDefaults {
inline constexpr float DistanceRun = 4.9f;
inline constexpr float DistanceEnd = 2.1f;
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool CalcDistanceXZ = true;
inline constexpr bool UseNavMeshCharacterAvoidance = false;
}  // namespace ActionSeq_MoveToDefaultDefaults

pp::VisitResult ActionSeq_MoveToDefault::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_MoveToDefaultKeys;
    namespace defaults = ActionSeq_MoveToDefaultDefaults;
    using Owner = ActionSeq_MoveToDefault;

    static_assert(__builtin_offsetof(ActionSeq_MoveToDefault, mDistanceEnd) == 0xcc);
    static_assert(__builtin_offsetof(ActionSeq_MoveToDefault, mUseNavMeshCharacterAvoidanceOverride) == 0xde);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceRun, mDistanceRun,
                             &ActionSeq_MoveToDefault::mDistanceRunOverride, 0, defaults::DistanceRun)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceEnd, mDistanceEnd,
                             &ActionSeq_MoveToDefault::mDistanceEndOverride, 1, defaults::DistanceEnd)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ActionSeq_MoveToDefault::mTargetSlotOverride, 2, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::CalcDistanceXZ, mCalcDistanceXZ,
                             &ActionSeq_MoveToDefault::mCalcDistanceXZOverride, 3, defaults::CalcDistanceXZ)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance,
                             &ActionSeq_MoveToDefault::mUseNavMeshCharacterAvoidanceOverride, 4, defaults::UseNavMeshCharacterAvoidance)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_TurnToKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DiffRotation[] = "DiffRotation";
inline constexpr char IsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char IsRefreshTarget[] = "IsRefreshTarget";
inline constexpr char WaitActionVerb[] = "WaitActionVerb";
inline constexpr char TurnActionVerb[] = "TurnActionVerb";
inline constexpr char IsWaitForActionSuccess[] = "IsWaitForActionSuccess";
inline constexpr char IsSuccessOnTurnEnd[] = "IsSuccessOnTurnEnd";
}  // namespace ActionSeq_TurnToKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_TurnToDefaults {
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr float DiffRotation = 0.0f;
inline constexpr bool IsTurnToTargetRotation = true;
inline constexpr bool IsRefreshTarget = true;
inline constexpr ActionVerb WaitActionVerb = static_cast<game::bsa::ActionVerb>(40);
inline constexpr ActionVerb TurnActionVerb = static_cast<game::bsa::ActionVerb>(22);
inline constexpr bool IsWaitForActionSuccess = true;
inline constexpr bool IsSuccessOnTurnEnd = true;
}  // namespace ActionSeq_TurnToDefaults

pp::VisitResult ActionSeq_TurnTo::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_TurnToKeys;
    namespace defaults = ActionSeq_TurnToDefaults;
    using Owner = ActionSeq_TurnTo;

    static_assert(__builtin_offsetof(ActionSeq_TurnTo, mDiffRotation) == 0xcc);
    static_assert(__builtin_offsetof(ActionSeq_TurnTo, mIsSuccessOnTurnEndOverride) == 0xe7);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ActionSeq_TurnTo::mTargetSlotOverride, 0, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DiffRotation, mDiffRotation,
                             &ActionSeq_TurnTo::mDiffRotationOverride, 1, defaults::DiffRotation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsTurnToTargetRotation, mIsTurnToTargetRotation,
                             &ActionSeq_TurnTo::mIsTurnToTargetRotationOverride, 2, defaults::IsTurnToTargetRotation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsRefreshTarget, mIsRefreshTarget,
                             &ActionSeq_TurnTo::mIsRefreshTargetOverride, 3, defaults::IsRefreshTarget)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WaitActionVerb, mWaitActionVerb,
                             &ActionSeq_TurnTo::mWaitActionVerbOverride, 4, defaults::WaitActionVerb)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TurnActionVerb, mTurnActionVerb,
                             &ActionSeq_TurnTo::mTurnActionVerbOverride, 5, defaults::TurnActionVerb)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsWaitForActionSuccess, mIsWaitForActionSuccess,
                             &ActionSeq_TurnTo::mIsWaitForActionSuccessOverride, 6, defaults::IsWaitForActionSuccess)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsSuccessOnTurnEnd, mIsSuccessOnTurnEnd,
                             &ActionSeq_TurnTo::mIsSuccessOnTurnEndOverride, 7, defaults::IsSuccessOnTurnEnd)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_WanderDefaultKeys {
inline constexpr char WanderAngle[] = "WanderAngle";
inline constexpr char WanderRange[] = "WanderRange";
inline constexpr char WanderRangeMin[] = "WanderRangeMin";
inline constexpr char NoMoveTime[] = "NoMoveTime";
inline constexpr char MoveIntervalMin[] = "MoveIntervalMin";
inline constexpr char MoveIntervalMax[] = "MoveIntervalMax";
inline constexpr char WasteTimeIntervalMin[] = "WasteTimeIntervalMin";
inline constexpr char WasteTimeIntervalMax[] = "WasteTimeIntervalMax";
inline constexpr char IsDoSerach[] = "IsDoSerach";
inline constexpr char IsDoWasteTime[] = "IsDoWasteTime";
inline constexpr char WasteTimeProbability[] = "WasteTimeProbability";
inline constexpr char StealthAttackServiceDistance[] = "StealthAttackServiceDistance";
inline constexpr char StealthAttackServiceAngle[] = "StealthAttackServiceAngle";
inline constexpr char StealthAttackServiceTime[] = "StealthAttackServiceTime";
inline constexpr char NoStealthAttackMoveTime[] = "NoStealthAttackMoveTime";
inline constexpr char MoveActionVerb[] = "MoveActionVerb";
}  // namespace ActionSeq_WanderDefaultKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_WanderDefaultDefaults {
inline constexpr float WanderAngle = 25.0f;
inline constexpr float WanderRange = 5.0f;
inline constexpr float WanderRangeMin = 3.0f;
inline constexpr float NoMoveTime = 60.0f;
inline constexpr float MoveIntervalMin = 100.0f;
inline constexpr float MoveIntervalMax = 600.0f;
inline constexpr float WasteTimeIntervalMin = 60.0f;
inline constexpr float WasteTimeIntervalMax = 120.0f;
inline constexpr bool IsDoSerach = true;
inline constexpr bool IsDoWasteTime = true;
inline constexpr float WasteTimeProbability = 0.75f;
inline constexpr float StealthAttackServiceDistance = 25.0f;
inline constexpr float StealthAttackServiceAngle = 100.0f;
inline constexpr int StealthAttackServiceTime = 600;
inline constexpr int NoStealthAttackMoveTime = 30;
inline constexpr ActionVerb MoveActionVerb = static_cast<game::bsa::ActionVerb>(1);
}  // namespace ActionSeq_WanderDefaultDefaults

pp::VisitResult ActionSeq_WanderDefault::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_WanderDefaultKeys;
    namespace defaults = ActionSeq_WanderDefaultDefaults;
    using Owner = ActionSeq_WanderDefault;

    static_assert(__builtin_offsetof(ActionSeq_WanderDefault, mMoveActionVerb) == 0xcc);
    static_assert(__builtin_offsetof(ActionSeq_WanderDefault, mMoveActionVerbOverride) == 0x115);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WanderAngle, mWanderAngle,
                             &ActionSeq_WanderDefault::mWanderAngleOverride, 0, defaults::WanderAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WanderRange, mWanderRange,
                             &ActionSeq_WanderDefault::mWanderRangeOverride, 1, defaults::WanderRange)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WanderRangeMin, mWanderRangeMin,
                             &ActionSeq_WanderDefault::mWanderRangeMinOverride, 2, defaults::WanderRangeMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::NoMoveTime, mNoMoveTime,
                             &ActionSeq_WanderDefault::mNoMoveTimeOverride, 3, defaults::NoMoveTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MoveIntervalMin, mMoveIntervalMin,
                             &ActionSeq_WanderDefault::mMoveIntervalMinOverride, 4, defaults::MoveIntervalMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MoveIntervalMax, mMoveIntervalMax,
                             &ActionSeq_WanderDefault::mMoveIntervalMaxOverride, 5, defaults::MoveIntervalMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WasteTimeIntervalMin, mWasteTimeIntervalMin,
                             &ActionSeq_WanderDefault::mWasteTimeIntervalMinOverride, 6, defaults::WasteTimeIntervalMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WasteTimeIntervalMax, mWasteTimeIntervalMax,
                             &ActionSeq_WanderDefault::mWasteTimeIntervalMaxOverride, 7, defaults::WasteTimeIntervalMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsDoSerach, mIsDoSerach,
                             &ActionSeq_WanderDefault::mIsDoSerachOverride, 8, defaults::IsDoSerach)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsDoWasteTime, mIsDoWasteTime,
                             &ActionSeq_WanderDefault::mIsDoWasteTimeOverride, 9, defaults::IsDoWasteTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WasteTimeProbability, mWasteTimeProbability,
                             &ActionSeq_WanderDefault::mWasteTimeProbabilityOverride, 10, defaults::WasteTimeProbability)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::StealthAttackServiceDistance, mStealthAttackServiceDistance,
                             &ActionSeq_WanderDefault::mStealthAttackServiceDistanceOverride, 11, defaults::StealthAttackServiceDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::StealthAttackServiceAngle, mStealthAttackServiceAngle,
                             &ActionSeq_WanderDefault::mStealthAttackServiceAngleOverride, 12, defaults::StealthAttackServiceAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::StealthAttackServiceTime, mStealthAttackServiceTime,
                             &ActionSeq_WanderDefault::mStealthAttackServiceTimeOverride, 13, defaults::StealthAttackServiceTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::NoStealthAttackMoveTime, mNoStealthAttackMoveTime,
                             &ActionSeq_WanderDefault::mNoStealthAttackMoveTimeOverride, 14, defaults::NoStealthAttackMoveTime)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::MoveActionVerb, mMoveActionVerb,
                             &ActionSeq_WanderDefault::mMoveActionVerbOverride, 15, defaults::MoveActionVerb)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_NoPathToTargetDefaultKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbResultMode[] = "ActionVerbResultMode";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char WaitForSequenceSuccess[] = "WaitForSequenceSuccess";
inline constexpr char SuccessConsiderDistance[] = "SuccessConsiderDistance";
inline constexpr char PrepareShootableActorName[] = "PrepareShootableActorName";
inline constexpr char PrepareShootableActorNum[] = "PrepareShootableActorNum";
inline constexpr char PrepareShootableActorBowName[] = "PrepareShootableActorBowName";
inline constexpr char PrepareShootableActorBowNum[] = "PrepareShootableActorBowNum";
inline constexpr char IsActivateLookCtrlWaistOnAttack[] = "IsActivateLookCtrlWaistOnAttack";
}  // namespace ActionSeq_NoPathToTargetDefaultKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_NoPathToTargetDefaultDefaults {
inline constexpr ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(121);
inline constexpr int ActionVerbResultMode = 0;
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool WaitForSequenceSuccess = true;
inline constexpr float SuccessConsiderDistance = 0.5f;
extern const sead::SafeString PrepareShootableActorName;
inline constexpr int PrepareShootableActorNum = 0;
extern const sead::SafeString PrepareShootableActorBowName;
inline constexpr int PrepareShootableActorBowNum = 0;
inline constexpr bool IsActivateLookCtrlWaistOnAttack = true;
}  // namespace ActionSeq_NoPathToTargetDefaultDefaults

pp::VisitResult ActionSeq_NoPathToTargetDefault::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_NoPathToTargetDefaultKeys;
    namespace defaults = ActionSeq_NoPathToTargetDefaultDefaults;
    using Owner = ActionSeq_NoPathToTargetDefault;

    static_assert(__builtin_offsetof(ActionSeq_NoPathToTargetDefault, mPrepareShootableActorBowName) == 0xd0);
    static_assert(__builtin_offsetof(ActionSeq_NoPathToTargetDefault, mIsActivateLookCtrlWaistOnAttackOverride) == 0x103);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &ActionSeq_NoPathToTargetDefault::mActionVerbOverride, 0, defaults::ActionVerb)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionVerbResultMode, mActionVerbResultMode,
                             &ActionSeq_NoPathToTargetDefault::mActionVerbResultModeOverride, 1, defaults::ActionVerbResultMode)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ActionSeq_NoPathToTargetDefault::mTargetSlotOverride, 2, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WaitForSequenceSuccess, mWaitForSequenceSuccess,
                             &ActionSeq_NoPathToTargetDefault::mWaitForSequenceSuccessOverride, 3, defaults::WaitForSequenceSuccess)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::SuccessConsiderDistance, mSuccessConsiderDistance,
                             &ActionSeq_NoPathToTargetDefault::mSuccessConsiderDistanceOverride, 4, defaults::SuccessConsiderDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PrepareShootableActorName, mPrepareShootableActorName,
                             &ActionSeq_NoPathToTargetDefault::mPrepareShootableActorNameOverride, 5, defaults::PrepareShootableActorName)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PrepareShootableActorNum, mPrepareShootableActorNum,
                             &ActionSeq_NoPathToTargetDefault::mPrepareShootableActorNumOverride, 6, defaults::PrepareShootableActorNum)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PrepareShootableActorBowName, mPrepareShootableActorBowName,
                             &ActionSeq_NoPathToTargetDefault::mPrepareShootableActorBowNameOverride, 7, defaults::PrepareShootableActorBowName)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PrepareShootableActorBowNum, mPrepareShootableActorBowNum,
                             &ActionSeq_NoPathToTargetDefault::mPrepareShootableActorBowNumOverride, 8, defaults::PrepareShootableActorBowNum)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsActivateLookCtrlWaistOnAttack, mIsActivateLookCtrlWaistOnAttack,
                             &ActionSeq_NoPathToTargetDefault::mIsActivateLookCtrlWaistOnAttackOverride, 9, defaults::IsActivateLookCtrlWaistOnAttack)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
