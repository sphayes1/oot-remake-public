#include "game/player/combatApproachFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_BattleBase> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_MoveToAndAction> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_MoveToAndAttack> {
    using Type = game::bsa::ActionSeq_MoveToAndAction;
};
template <> struct ParamParent<game::bsa::ActionSeq_QuadrupedEscape> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::bsa::ActionSeq_MoveToAndAction>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq_MoveToAndAttack>();
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq_QuadrupedEscape>();
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::QuadrupedEscapeMinUseGearValue>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::MoveToAttackAttackPermissionTypeValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::QuadrupedEscapeAutoStopAndTurnModeValue>;
}  // namespace pp

namespace game::bsa {

pp::VisitResult registerMoveToActionFields(ActionSeq_MoveToAndAction& owner, pp::ParamVisitor& visitor);

namespace __attribute__((visibility("hidden"))) ActionSeq_BattleBaseKeys {
inline constexpr char AttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char AttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char AttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char AttackIntervalTimeGuarded[] = "AttackIntervalTimeGuarded";
inline constexpr char AttackIntervalTimeMinGrdedCombo[] = "AttackIntervalTimeMinGrdedCombo";
inline constexpr char AttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char IsActivateLookCtrlWaistOnAttack[] = "IsActivateLookCtrlWaistOnAttack";
}  // namespace ActionSeq_BattleBaseKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_BattleBaseDefaults {
inline constexpr int AttackPermissionLimit = 3;
inline constexpr float AttackIntervalRatio = 1.0f;
inline constexpr float AttackIntervalTimeFromDamage = -1.0f;
inline constexpr float AttackIntervalTimeGuarded = 0.0f;
inline constexpr float AttackIntervalTimeMinGrdedCombo = 10.0f;
inline constexpr float AttackIntervalTimeFromGuard = -1.0f;
inline constexpr bool IsActivateLookCtrlWaistOnAttack = true;
}  // namespace ActionSeq_BattleBaseDefaults

pp::VisitResult BattleSequenceFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_BattleBaseKeys;
    namespace defaults = ActionSeq_BattleBaseDefaults;
    using Owner = ActionSeq_BattleBase;

    static_assert(__builtin_offsetof(BattleSequenceFields, mAttackIntervalRatio) == 0xcc);
    static_assert(__builtin_offsetof(BattleSequenceFields, mIsActivateLookCtrlWaistOnAttackOverride) == 0xeb);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackPermissionLimit, mAttackPermissionLimit,
                             &BattleSequenceFields::mAttackPermissionLimitOverride, 0, defaults::AttackPermissionLimit)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalRatio, mAttackIntervalRatio,
                             &BattleSequenceFields::mAttackIntervalRatioOverride, 1, defaults::AttackIntervalRatio)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeFromDamage, mAttackIntervalTimeFromDamage,
                             &BattleSequenceFields::mAttackIntervalTimeFromDamageOverride, 2, defaults::AttackIntervalTimeFromDamage)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeGuarded, mAttackIntervalTimeGuarded,
                             &BattleSequenceFields::mAttackIntervalTimeGuardedOverride, 3, defaults::AttackIntervalTimeGuarded)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeMinGrdedCombo, mAttackIntervalTimeMinGrdedCombo,
                             &BattleSequenceFields::mAttackIntervalTimeMinGrdedComboOverride, 4, defaults::AttackIntervalTimeMinGrdedCombo)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeFromGuard, mAttackIntervalTimeFromGuard,
                             &BattleSequenceFields::mAttackIntervalTimeFromGuardOverride, 5, defaults::AttackIntervalTimeFromGuard)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsActivateLookCtrlWaistOnAttack, mIsActivateLookCtrlWaistOnAttack,
                             &BattleSequenceFields::mIsActivateLookCtrlWaistOnAttackOverride, 6, defaults::IsActivateLookCtrlWaistOnAttack)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndActionKeys {
inline constexpr char ActionDist[] = "ActionDist";
inline constexpr char MoveStartDist[] = "MoveStartDist";
inline constexpr char WalkDist[] = "WalkDist";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char UsePathFinding[] = "UsePathFinding";
inline constexpr char UseStopAndTurnInMoveing[] = "UseStopAndTurnInMoveing";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char WalkActionVerbVariation[] = "WalkActionVerbVariation";
inline constexpr char RunActionVerbVariation[] = "RunActionVerbVariation";
inline constexpr char IsCalcOnXZPlaneToTarget[] = "IsCalcOnXZPlaneToTarget";
}  // namespace ActionSeq_MoveToAndActionKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndActionDefaults {
inline constexpr float ActionDist = 1.0f;
inline constexpr float MoveStartDist = 2.0f;
inline constexpr float WalkDist = 2.0f;
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool UsePathFinding = true;
inline constexpr bool UseStopAndTurnInMoveing = false;
inline constexpr float MinAngleConsiderFacingDeg = 15.0f;
extern const sead::SafeString WalkActionVerbVariation;
extern const sead::SafeString RunActionVerbVariation;
inline constexpr bool IsCalcOnXZPlaneToTarget = true;
}  // namespace ActionSeq_MoveToAndActionDefaults

pp::VisitResult MoveToActionFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_MoveToAndActionKeys;
    namespace defaults = ActionSeq_MoveToAndActionDefaults;
    using Owner = ActionSeq_MoveToAndAction;

    static_assert(__builtin_offsetof(MoveToActionFields, mRunActionVerbVariation) == 0xd0);
    static_assert(__builtin_offsetof(MoveToActionFields, mIsCalcOnXZPlaneToTargetOverride) == 0x100);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ActionDist, mActionDist,
                             &MoveToActionFields::mActionDistOverride, 0, defaults::ActionDist)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MoveStartDist, mMoveStartDist,
                             &MoveToActionFields::mMoveStartDistOverride, 1, defaults::MoveStartDist)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WalkDist, mWalkDist,
                             &MoveToActionFields::mWalkDistOverride, 2, defaults::WalkDist)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &MoveToActionFields::mTargetSlotOverride, 3, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UsePathFinding, mUsePathFinding,
                             &MoveToActionFields::mUsePathFindingOverride, 4, defaults::UsePathFinding)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UseStopAndTurnInMoveing, mUseStopAndTurnInMoveing,
                             &MoveToActionFields::mUseStopAndTurnInMoveingOverride, 5, defaults::UseStopAndTurnInMoveing)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MinAngleConsiderFacingDeg, mMinAngleConsiderFacingDeg,
                             &MoveToActionFields::mMinAngleConsiderFacingDegOverride, 6, defaults::MinAngleConsiderFacingDeg)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WalkActionVerbVariation, mWalkActionVerbVariation,
                             &MoveToActionFields::mWalkActionVerbVariationOverride, 7, defaults::WalkActionVerbVariation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RunActionVerbVariation, mRunActionVerbVariation,
                             &MoveToActionFields::mRunActionVerbVariationOverride, 8, defaults::RunActionVerbVariation)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsCalcOnXZPlaneToTarget, mIsCalcOnXZPlaneToTarget,
                             &MoveToActionFields::mIsCalcOnXZPlaneToTargetOverride, 9, defaults::IsCalcOnXZPlaneToTarget)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndAttackKeys {
inline constexpr char IsAwayFromAllies[] = "IsAwayFromAllies";
inline constexpr char AwayFromAlliesAction[] = "AwayFromAlliesAction";
inline constexpr char AwayFromAlliesVariation[] = "AwayFromAlliesVariation";
inline constexpr char AwayFromAlliesUsePathFind[] = "AwayFromAlliesUsePathFind";
inline constexpr char AwayFromAlliesTargetSlots[] = "AwayFromAlliesTargetSlots";
inline constexpr char AttackPermissionType[] = "AttackPermissionType";
inline constexpr char AttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char AttackIntervalRatio[] = "AttackIntervalRatio";
inline constexpr char AttackIntervalTimeFromDamage[] = "AttackIntervalTimeFromDamage";
inline constexpr char AttackIntervalTimeGuarded[] = "AttackIntervalTimeGuarded";
inline constexpr char AttackIntervalTimeMinGrdedCombo[] = "AttackIntervalTimeMinGrdedCombo";
inline constexpr char AttackIntervalTimeFromGuard[] = "AttackIntervalTimeFromGuard";
inline constexpr char UnAttackPermissionAction[] = "UnAttackPermissionAction";
inline constexpr char UnAttackPermissionVariation[] = "UnAttackPermissionVariation";
inline constexpr char UnAttackPermissionUsePathFind[] = "UnAttackPermissionUsePathFind";
inline constexpr char UnAttackPermissionTargetSlots[] = "UnAttackPermissionTargetSlots";
}  // namespace ActionSeq_MoveToAndAttackKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToAndAttackDefaults {
inline constexpr bool IsAwayFromAllies = false;
inline constexpr ActionVerb AwayFromAlliesAction = static_cast<game::bsa::ActionVerb>(1);
extern const sead::SafeString AwayFromAlliesVariation;
inline constexpr bool AwayFromAlliesUsePathFind = false;
inline constexpr TargetSlot AwayFromAlliesTargetSlots = static_cast<game::bsa::TargetSlot>(0);
inline constexpr MoveToAttackAttackPermissionTypeValue AttackPermissionType = static_cast<game::bsa::MoveToAttackAttackPermissionTypeValue>(0);
inline constexpr int AttackPermissionLimit = 3;
inline constexpr float AttackIntervalRatio = 1.0f;
inline constexpr float AttackIntervalTimeFromDamage = -1.0f;
inline constexpr float AttackIntervalTimeGuarded = -1.0f;
inline constexpr float AttackIntervalTimeMinGrdedCombo = 10.0f;
inline constexpr float AttackIntervalTimeFromGuard = 0.0f;
inline constexpr ActionVerb UnAttackPermissionAction = static_cast<game::bsa::ActionVerb>(40);
extern const sead::SafeString UnAttackPermissionVariation;
inline constexpr bool UnAttackPermissionUsePathFind = false;
inline constexpr TargetSlot UnAttackPermissionTargetSlots = static_cast<game::bsa::TargetSlot>(0);
}  // namespace ActionSeq_MoveToAndAttackDefaults

pp::VisitResult MoveToAttackFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_MoveToAndAttackKeys;
    namespace defaults = ActionSeq_MoveToAndAttackDefaults;
    using Owner = ActionSeq_MoveToAndAttack;

    static_assert(__builtin_offsetof(MoveToAttackFields, mAwayFromAlliesVariation) == 0x108);
    static_assert(__builtin_offsetof(MoveToAttackFields, mUnAttackPermissionTargetSlotsOverride) == 0x156);

    if (__builtin_expect_with_probability(registerMoveToActionFields(*this, visitor) == pp::VisitResult::Stop, true, 0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsAwayFromAllies, mIsAwayFromAllies,
                             &MoveToAttackFields::mIsAwayFromAlliesOverride, 0, defaults::IsAwayFromAllies)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AwayFromAlliesAction, mAwayFromAlliesAction,
                             &MoveToAttackFields::mAwayFromAlliesActionOverride, 1, defaults::AwayFromAlliesAction)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AwayFromAlliesVariation, mAwayFromAlliesVariation,
                             &MoveToAttackFields::mAwayFromAlliesVariationOverride, 2, defaults::AwayFromAlliesVariation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AwayFromAlliesUsePathFind, mAwayFromAlliesUsePathFind,
                             &MoveToAttackFields::mAwayFromAlliesUsePathFindOverride, 3, defaults::AwayFromAlliesUsePathFind)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AwayFromAlliesTargetSlots, mAwayFromAlliesTargetSlots,
                             &MoveToAttackFields::mAwayFromAlliesTargetSlotsOverride, 4, defaults::AwayFromAlliesTargetSlots)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackPermissionType, mAttackPermissionType,
                             &MoveToAttackFields::mAttackPermissionTypeOverride, 5, defaults::AttackPermissionType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackPermissionLimit, mAttackPermissionLimit,
                             &MoveToAttackFields::mAttackPermissionLimitOverride, 6, defaults::AttackPermissionLimit)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalRatio, mAttackIntervalRatio,
                             &MoveToAttackFields::mAttackIntervalRatioOverride, 7, defaults::AttackIntervalRatio)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeFromDamage, mAttackIntervalTimeFromDamage,
                             &MoveToAttackFields::mAttackIntervalTimeFromDamageOverride, 8, defaults::AttackIntervalTimeFromDamage)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeGuarded, mAttackIntervalTimeGuarded,
                             &MoveToAttackFields::mAttackIntervalTimeGuardedOverride, 9, defaults::AttackIntervalTimeGuarded)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeMinGrdedCombo, mAttackIntervalTimeMinGrdedCombo,
                             &MoveToAttackFields::mAttackIntervalTimeMinGrdedComboOverride, 10, defaults::AttackIntervalTimeMinGrdedCombo)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AttackIntervalTimeFromGuard, mAttackIntervalTimeFromGuard,
                             &MoveToAttackFields::mAttackIntervalTimeFromGuardOverride, 11, defaults::AttackIntervalTimeFromGuard)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UnAttackPermissionAction, mUnAttackPermissionAction,
                             &MoveToAttackFields::mUnAttackPermissionActionOverride, 12, defaults::UnAttackPermissionAction)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UnAttackPermissionVariation, mUnAttackPermissionVariation,
                             &MoveToAttackFields::mUnAttackPermissionVariationOverride, 13, defaults::UnAttackPermissionVariation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::UnAttackPermissionUsePathFind, mUnAttackPermissionUsePathFind,
                             &MoveToAttackFields::mUnAttackPermissionUsePathFindOverride, 14, defaults::UnAttackPermissionUsePathFind)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::UnAttackPermissionTargetSlots, mUnAttackPermissionTargetSlots,
                             &MoveToAttackFields::mUnAttackPermissionTargetSlotsOverride, 15, defaults::UnAttackPermissionTargetSlots)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_QuadrupedEscapeKeys {
inline constexpr char IsUseBeforeAction[] = "IsUseBeforeAction";
inline constexpr char ShouldEscapeDistance[] = "ShouldEscapeDistance";
inline constexpr char ShouldEscapeDistanceRand[] = "ShouldEscapeDistanceRand";
inline constexpr char ContainEscapeDistance[] = "ContainEscapeDistance";
inline constexpr char MinUseGear[] = "MinUseGear";
inline constexpr char MaxUseGear[] = "MaxUseGear";
inline constexpr char FinishAngleRange[] = "FinishAngleRange";
inline constexpr char IsClearTargetOnFinish[] = "IsClearTargetOnFinish";
inline constexpr char IsCutGrass[] = "IsCutGrass";
inline constexpr char NavMeshCharacterRadiusScale[] = "NavMeshCharacterRadiusScale";
inline constexpr char NavMeshCharLocalSteeringScale[] = "NavMeshCharLocalSteeringScale";
inline constexpr char IsEnableNavMeshCharacterOffset[] = "IsEnableNavMeshCharacterOffset";
inline constexpr char IsEmitTerrorWhenEscape[] = "IsEmitTerrorWhenEscape";
inline constexpr char AutoStopAndTurnMode[] = "AutoStopAndTurnMode";
}  // namespace ActionSeq_QuadrupedEscapeKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_QuadrupedEscapeDefaults {
inline constexpr bool IsUseBeforeAction = true;
inline constexpr float ShouldEscapeDistance = 30.0f;
inline constexpr float ShouldEscapeDistanceRand = 0.0f;
inline constexpr float ContainEscapeDistance = 100.0f;
inline constexpr QuadrupedEscapeMinUseGearValue MinUseGear = static_cast<game::bsa::QuadrupedEscapeMinUseGearValue>(2);
inline constexpr QuadrupedEscapeMinUseGearValue MaxUseGear = static_cast<game::bsa::QuadrupedEscapeMinUseGearValue>(2);
inline constexpr float FinishAngleRange = 15.0f;
inline constexpr bool IsClearTargetOnFinish = true;
inline constexpr bool IsCutGrass = false;
inline constexpr float NavMeshCharacterRadiusScale = 1.5f;
inline constexpr float NavMeshCharLocalSteeringScale = 1.1f;
inline constexpr bool IsEnableNavMeshCharacterOffset = true;
inline constexpr bool IsEmitTerrorWhenEscape = true;
inline constexpr QuadrupedEscapeAutoStopAndTurnModeValue AutoStopAndTurnMode = static_cast<game::bsa::QuadrupedEscapeAutoStopAndTurnModeValue>(0);
}  // namespace ActionSeq_QuadrupedEscapeDefaults

pp::VisitResult QuadrupedEscapeFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_QuadrupedEscapeKeys;
    namespace defaults = ActionSeq_QuadrupedEscapeDefaults;
    using Owner = ActionSeq_QuadrupedEscape;

    static_assert(__builtin_offsetof(QuadrupedEscapeFields, mAutoStopAndTurnMode) == 0xcc);
    static_assert(__builtin_offsetof(QuadrupedEscapeFields, mAutoStopAndTurnModeOverride) == 0x102);

    if (__builtin_expect_with_probability(ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsUseBeforeAction, mIsUseBeforeAction,
                             &QuadrupedEscapeFields::mIsUseBeforeActionOverride, 0, defaults::IsUseBeforeAction)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ShouldEscapeDistance, mShouldEscapeDistance,
                             &QuadrupedEscapeFields::mShouldEscapeDistanceOverride, 1, defaults::ShouldEscapeDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ShouldEscapeDistanceRand, mShouldEscapeDistanceRand,
                             &QuadrupedEscapeFields::mShouldEscapeDistanceRandOverride, 2, defaults::ShouldEscapeDistanceRand)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ContainEscapeDistance, mContainEscapeDistance,
                             &QuadrupedEscapeFields::mContainEscapeDistanceOverride, 3, defaults::ContainEscapeDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MinUseGear, mMinUseGear,
                             &QuadrupedEscapeFields::mMinUseGearOverride, 4, defaults::MinUseGear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MaxUseGear, mMaxUseGear,
                             &QuadrupedEscapeFields::mMaxUseGearOverride, 5, defaults::MaxUseGear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::FinishAngleRange, mFinishAngleRange,
                             &QuadrupedEscapeFields::mFinishAngleRangeOverride, 6, defaults::FinishAngleRange)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsClearTargetOnFinish, mIsClearTargetOnFinish,
                             &QuadrupedEscapeFields::mIsClearTargetOnFinishOverride, 7, defaults::IsClearTargetOnFinish)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsCutGrass, mIsCutGrass,
                             &QuadrupedEscapeFields::mIsCutGrassOverride, 8, defaults::IsCutGrass)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::NavMeshCharacterRadiusScale, mNavMeshCharacterRadiusScale,
                             &QuadrupedEscapeFields::mNavMeshCharacterRadiusScaleOverride, 9, defaults::NavMeshCharacterRadiusScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::NavMeshCharLocalSteeringScale, mNavMeshCharLocalSteeringScale,
                             &QuadrupedEscapeFields::mNavMeshCharLocalSteeringScaleOverride, 10, defaults::NavMeshCharLocalSteeringScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsEnableNavMeshCharacterOffset, mIsEnableNavMeshCharacterOffset,
                             &QuadrupedEscapeFields::mIsEnableNavMeshCharacterOffsetOverride, 11, defaults::IsEnableNavMeshCharacterOffset)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsEmitTerrorWhenEscape, mIsEmitTerrorWhenEscape,
                             &QuadrupedEscapeFields::mIsEmitTerrorWhenEscapeOverride, 12, defaults::IsEmitTerrorWhenEscape)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::AutoStopAndTurnMode, mAutoStopAndTurnMode,
                             &QuadrupedEscapeFields::mAutoStopAndTurnModeOverride, 13, defaults::AutoStopAndTurnMode)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
