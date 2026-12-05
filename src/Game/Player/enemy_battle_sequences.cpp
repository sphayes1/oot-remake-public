#include "game/player/enemyBattleSequences.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqPoeLandBattle> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_DodongoMoveToBomb> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_GanondorfCommonFlyingBattle> {
    using Type = game::bsa::ActionSeqBase;
};
template <> struct ParamParent<game::bsa::ActionSeq_GeneralCounter> {
    using Type = game::bsa::ActionSeqBase;
};
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSlot>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqPoeLandBattleKeys {
inline constexpr char AttackIntarvalParamKeyName[] = "AttackIntarvalParamKeyName";
inline constexpr char IsUseInstantInterval[] = "IsUseInstantInterval";
inline constexpr char AttackStartDist[] = "AttackStartDist";
inline constexpr char DetectionDist[] = "DetectionDist";
inline constexpr char WrapAroundCancelDist[] = "WrapAroundCancelDist";
inline constexpr char BattleTargetFacingAngle[] = "BattleTargetFacingAngle";
}  // namespace ActionSeqPoeLandBattleKeys

namespace __attribute__((visibility("hidden"))) ActionSeqPoeLandBattleDefaults {
extern const sead::SafeString AttackIntarvalParamKeyName;
inline constexpr bool IsUseInstantInterval = true;
inline constexpr float AttackStartDist = 3.4f;
inline constexpr float DetectionDist = 4.0f;
inline constexpr float WrapAroundCancelDist = 2.5f;
inline constexpr float BattleTargetFacingAngle = 90.0f;
}  // namespace ActionSeqPoeLandBattleDefaults

pp::VisitResult ActionSeqPoeLandBattle::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeqPoeLandBattleKeys;
    namespace defaults = ActionSeqPoeLandBattleDefaults;
    using Owner = ActionSeqPoeLandBattle;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::AttackIntarvalParamKeyName, mAttackIntarvalParamKeyName,
                             &Owner::mAttackIntarvalParamKeyNameOverride, 0, defaults::AttackIntarvalParamKeyName))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsUseInstantInterval, mIsUseInstantInterval,
                             &Owner::mIsUseInstantIntervalOverride, 1, defaults::IsUseInstantInterval))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttackStartDist, mAttackStartDist,
                             &Owner::mAttackStartDistOverride, 2, defaults::AttackStartDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DetectionDist, mDetectionDist,
                             &Owner::mDetectionDistOverride, 3, defaults::DetectionDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::WrapAroundCancelDist, mWrapAroundCancelDist,
                             &Owner::mWrapAroundCancelDistOverride, 4, defaults::WrapAroundCancelDist))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::BattleTargetFacingAngle, mBattleTargetFacingAngle,
                             &Owner::mBattleTargetFacingAngleOverride, 5, defaults::BattleTargetFacingAngle)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_DodongoMoveToBombKeys {
inline constexpr char EatStartDistance[] = "EatStartDistance";
inline constexpr char MoveActionVerb[] = "MoveActionVerb";
inline constexpr char MoveActionVariation[] = "MoveActionVariation";
inline constexpr char TurnActionVerb[] = "TurnActionVerb";
inline constexpr char TurnActionVariation[] = "TurnActionVariation";
}  // namespace ActionSeq_DodongoMoveToBombKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_DodongoMoveToBombDefaults {
inline constexpr float EatStartDistance = 1.0f;
inline constexpr game::bsa::ActionVerb MoveActionVerb = static_cast<game::bsa::ActionVerb>(1);
extern const sead::SafeString MoveActionVariation;
inline constexpr game::bsa::ActionVerb TurnActionVerb = static_cast<game::bsa::ActionVerb>(22);
extern const sead::SafeString TurnActionVariation;
}  // namespace ActionSeq_DodongoMoveToBombDefaults

pp::VisitResult ActionSeq_DodongoMoveToBomb::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_DodongoMoveToBombKeys;
    namespace defaults = ActionSeq_DodongoMoveToBombDefaults;
    using Owner = ActionSeq_DodongoMoveToBomb;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::EatStartDistance, mEatStartDistance,
                             &Owner::mEatStartDistanceOverride, 0, defaults::EatStartDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveActionVerb, mMoveActionVerb,
                             &Owner::mMoveActionVerbOverride, 1, defaults::MoveActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MoveActionVariation, mMoveActionVariation,
                             &Owner::mMoveActionVariationOverride, 2, defaults::MoveActionVariation))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TurnActionVerb, mTurnActionVerb,
                             &Owner::mTurnActionVerbOverride, 3, defaults::TurnActionVerb))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::TurnActionVariation, mTurnActionVariation,
                             &Owner::mTurnActionVariationOverride, 4, defaults::TurnActionVariation)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_GanondorfCommonFlyingBattleKeys {
inline constexpr char UseSpecialAttackWhenCrossRange[] = "UseSpecialAttackWhenCrossRange";
inline constexpr char InThreshold[] = "InThreshold";
inline constexpr char OutThreshold[] = "OutThreshold";
inline constexpr char SecondHalfBattleStartAttack[] = "SecondHalfBattleStartAttack";
}  // namespace ActionSeq_GanondorfCommonFlyingBattleKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_GanondorfCommonFlyingBattleDefaults {
inline constexpr bool UseSpecialAttackWhenCrossRange = true;
inline constexpr float InThreshold = 4.0f;
inline constexpr float OutThreshold = 6.0f;
inline constexpr game::bsa::ActionVerb SecondHalfBattleStartAttack = static_cast<game::bsa::ActionVerb>(119);
}  // namespace ActionSeq_GanondorfCommonFlyingBattleDefaults

pp::VisitResult ActionSeq_GanondorfCommonFlyingBattle::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_GanondorfCommonFlyingBattleKeys;
    namespace defaults = ActionSeq_GanondorfCommonFlyingBattleDefaults;
    using Owner = ActionSeq_GanondorfCommonFlyingBattle;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::UseSpecialAttackWhenCrossRange, mUseSpecialAttackWhenCrossRange,
                             &Owner::mUseSpecialAttackWhenCrossRangeOverride, 0, defaults::UseSpecialAttackWhenCrossRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::InThreshold, mInThreshold,
                             &Owner::mInThresholdOverride, 1, defaults::InThreshold))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OutThreshold, mOutThreshold,
                             &Owner::mOutThresholdOverride, 2, defaults::OutThreshold))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::SecondHalfBattleStartAttack, mSecondHalfBattleStartAttack,
                             &Owner::mSecondHalfBattleStartAttackOverride, 3, defaults::SecondHalfBattleStartAttack)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_GeneralCounterKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char CounterName[] = "CounterName";
inline constexpr char ParamName[] = "ParamName";
}  // namespace ActionSeq_GeneralCounterKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_GeneralCounterDefaults {
inline constexpr game::bsa::ActionVerb ActionVerb = static_cast<game::bsa::ActionVerb>(40);
inline constexpr game::bsa::ActionSlot ActionSlot = static_cast<game::bsa::ActionSlot>(0);
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
extern const sead::SafeString CounterName;
extern const sead::SafeString ParamName;
}  // namespace ActionSeq_GeneralCounterDefaults

pp::VisitResult ActionSeq_GeneralCounter::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_GeneralCounterKeys;
    namespace defaults = ActionSeq_GeneralCounterDefaults;
    using Owner = ActionSeq_GeneralCounter;

    if (game::bsa::ActionSeqBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::ActionVerb, mActionVerb,
                             &Owner::mActionVerbOverride, 0, defaults::ActionVerb))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ActionSlot, mActionSlot,
                             &Owner::mActionSlotOverride, 1, defaults::ActionSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 2, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CounterName, mCounterName,
                             &Owner::mCounterNameOverride, 3, defaults::CounterName))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ParamName, mParamName,
                             &Owner::mParamNameOverride, 4, defaults::ParamName)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
