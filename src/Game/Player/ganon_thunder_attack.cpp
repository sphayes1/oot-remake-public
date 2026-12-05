#include "game/player/ganonThunderAttack.h"

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanonThunderAttackParam> {
    using Type = engine::actor::GameParameterBase;
};
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanonThunderAttackParamKeys {
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char CenterPosSelfToTargetRate[] = "CenterPosSelfToTargetRate";
inline constexpr char CenterPosLocalOffset[] = "CenterPosLocalOffset";
inline constexpr char CenterPosSelfToTargetOffset[] = "CenterPosSelfToTargetOffset";
inline constexpr char MaxRange[] = "MaxRange";
inline constexpr char MinRange[] = "MinRange";
inline constexpr char MarginBattleTarget[] = "MarginBattleTarget";
inline constexpr char Interval[] = "Interval";
inline constexpr char IntervalRandom[] = "IntervalRandom";
inline constexpr char MarginSelfBoneName[] = "MarginSelfBoneName";
inline constexpr char MarginSelfBone[] = "MarginSelfBone";
}  // namespace DungeonBossGanonThunderAttackParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossGanonThunderAttackParamDefaults {
inline constexpr bool IsDisable = false;
inline constexpr float CenterPosSelfToTargetRate = 0.0f;
inline constexpr sead::Vector3f CenterPosLocalOffset = {0.0f, 0.0f, 0.0f};
inline constexpr sead::Vector3f CenterPosSelfToTargetOffset = {0.0f, 0.0f, 0.0f};
inline constexpr float MaxRange = 2.0f;
inline constexpr float MinRange = 0.0f;
inline constexpr float MarginBattleTarget = 0.0f;
inline constexpr float Interval = 60.0f;
inline constexpr float IntervalRandom = 0.0f;
extern const sead::SafeString MarginSelfBoneName;
inline constexpr float MarginSelfBone = 0.0f;
}  // namespace DungeonBossGanonThunderAttackParamDefaults

pp::VisitResult DungeonBossGanonThunderAttackParam::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = DungeonBossGanonThunderAttackParamKeys;
    namespace defaults = DungeonBossGanonThunderAttackParamDefaults;
    using Owner = DungeonBossGanonThunderAttackParam;

    if (engine::actor::GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::IsDisable, mIsDisable,
                             &Owner::mIsDisableOverride, 0, defaults::IsDisable))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CenterPosSelfToTargetRate, mCenterPosSelfToTargetRate,
                             &Owner::mCenterPosSelfToTargetRateOverride, 1, defaults::CenterPosSelfToTargetRate))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CenterPosLocalOffset, mCenterPosLocalOffset,
                             &Owner::mCenterPosLocalOffsetOverride, 2, defaults::CenterPosLocalOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CenterPosSelfToTargetOffset, mCenterPosSelfToTargetOffset,
                             &Owner::mCenterPosSelfToTargetOffsetOverride, 3, defaults::CenterPosSelfToTargetOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxRange, mMaxRange,
                             &Owner::mMaxRangeOverride, 4, defaults::MaxRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MinRange, mMinRange,
                             &Owner::mMinRangeOverride, 5, defaults::MinRange))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MarginBattleTarget, mMarginBattleTarget,
                             &Owner::mMarginBattleTargetOverride, 6, defaults::MarginBattleTarget))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Interval, mInterval,
                             &Owner::mIntervalOverride, 7, defaults::Interval))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IntervalRandom, mIntervalRandom,
                             &Owner::mIntervalRandomOverride, 8, defaults::IntervalRandom))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MarginSelfBoneName, mMarginSelfBoneName,
                             &Owner::mMarginSelfBoneNameOverride, 9, defaults::MarginSelfBoneName))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::MarginSelfBone, mMarginSelfBone,
                             &Owner::mMarginSelfBoneOverride, 10, defaults::MarginSelfBone)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult DungeonBossGanonThunderAttackParam::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = DungeonBossGanonThunderAttackParamKeys;

    if (engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::IsDisable, getIsDisable()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CenterPosSelfToTargetRate, getCenterPosSelfToTargetRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CenterPosLocalOffset, getCenterPosLocalOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CenterPosSelfToTargetOffset, getCenterPosSelfToTargetOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxRange, getMaxRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MinRange, getMinRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MarginBattleTarget, getMarginBattleTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Interval, getInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IntervalRandom, getIntervalRandom()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MarginSelfBoneName, getMarginSelfBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MarginSelfBone, getMarginSelfBone()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
