#include "game/player/naviBattleConditions.h"

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetDistance> {
    using Type = game::bsa::ConditionBase;
};
template <> struct ParamParent<game::bsa::ConditionNaviAttentionDistance> {
    using Type = game::bsa::ConditionBase;
};
template <> struct ParamParent<game::bsa::ConditionNaviFlag> {
    using Type = game::bsa::ConditionBase;
};
template <> struct ParamParent<game::bsa::ConditionNaviMoveFollowPlayer> {
    using Type = game::bsa::ConditionBase;
};
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::ConditionTargetDistanceWeaponRangeCalcMethodValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetDistanceKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
inline constexpr char ConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char WeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char CalcXZDistance[] = "CalcXZDistance";
inline constexpr char YLength[] = "YLength";
}  // namespace ConditionTargetDistanceKeys

namespace __attribute__((visibility("hidden"))) ConditionTargetDistanceDefaults {
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr float Min = 0.0f;
inline constexpr float Max = 0.0f;
inline constexpr bool ConsiderWeaponRange = false;
inline constexpr ConditionTargetDistanceWeaponRangeCalcMethodValue WeaponRangeCalcMethod = static_cast<game::bsa::ConditionTargetDistanceWeaponRangeCalcMethodValue>(0);
inline constexpr bool CalcXZDistance = false;
inline constexpr int YLength = -1;
}  // namespace ConditionTargetDistanceDefaults

pp::VisitResult ConditionTargetDistance::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionTargetDistanceKeys;
    namespace defaults = ConditionTargetDistanceDefaults;
    using Owner = ConditionTargetDistance;

    static_assert(__builtin_offsetof(ConditionTargetDistance, mMax) == 0x48);
    static_assert(__builtin_offsetof(ConditionTargetDistance, mYLengthOverride) == 0x64);

    if (__builtin_expect_with_probability(ConditionBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ConditionTargetDistance::mTargetSlotOverride, 0, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Min, mMin,
                             &ConditionTargetDistance::mMinOverride, 1, defaults::Min)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Max, mMax,
                             &ConditionTargetDistance::mMaxOverride, 2, defaults::Max)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ConsiderWeaponRange, mConsiderWeaponRange,
                             &ConditionTargetDistance::mConsiderWeaponRangeOverride, 3, defaults::ConsiderWeaponRange)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WeaponRangeCalcMethod, mWeaponRangeCalcMethod,
                             &ConditionTargetDistance::mWeaponRangeCalcMethodOverride, 4, defaults::WeaponRangeCalcMethod)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::CalcXZDistance, mCalcXZDistance,
                             &ConditionTargetDistance::mCalcXZDistanceOverride, 5, defaults::CalcXZDistance)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::YLength, mYLength,
                             &ConditionTargetDistance::mYLengthOverride, 6, defaults::YLength)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ConditionNaviAttentionDistanceKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
inline constexpr char IsIgnoreHeight[] = "IsIgnoreHeight";
}  // namespace ConditionNaviAttentionDistanceKeys

namespace __attribute__((visibility("hidden"))) ConditionNaviAttentionDistanceDefaults {
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr float Min = -1.0f;
inline constexpr float Max = -1.0f;
inline constexpr bool IsIgnoreHeight = false;
}  // namespace ConditionNaviAttentionDistanceDefaults

pp::VisitResult ConditionNaviAttentionDistance::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionNaviAttentionDistanceKeys;
    namespace defaults = ConditionNaviAttentionDistanceDefaults;
    using Owner = ConditionNaviAttentionDistance;

    static_assert(__builtin_offsetof(ConditionNaviAttentionDistance, mMax) == 0x48);
    static_assert(__builtin_offsetof(ConditionNaviAttentionDistance, mIsIgnoreHeightOverride) == 0x58);

    if (__builtin_expect_with_probability(ConditionBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ConditionNaviAttentionDistance::mTargetSlotOverride, 0, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Min, mMin,
                             &ConditionNaviAttentionDistance::mMinOverride, 1, defaults::Min)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Max, mMax,
                             &ConditionNaviAttentionDistance::mMaxOverride, 2, defaults::Max)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsIgnoreHeight, mIsIgnoreHeight,
                             &ConditionNaviAttentionDistance::mIsIgnoreHeightOverride, 3, defaults::IsIgnoreHeight)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ConditionNaviFlagKeys {
inline constexpr char IsArrivedTarget[] = "IsArrivedTarget";
inline constexpr char IsArrivedAttention[] = "IsArrivedAttention";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsLockOn[] = "IsLockOn";
inline constexpr char IsPlayLockOn[] = "IsPlayLockOn";
inline constexpr char IsRequestStop[] = "IsRequestStop";
inline constexpr char IsFollowMove[] = "IsFollowMove";
inline constexpr char IsCautionLife[] = "IsCautionLife";
}  // namespace ConditionNaviFlagKeys

namespace __attribute__((visibility("hidden"))) ConditionNaviFlagDefaults {
inline constexpr bool IsArrivedTarget = false;
inline constexpr bool IsArrivedAttention = false;
inline constexpr bool IsAppear = false;
inline constexpr bool IsLockOn = false;
inline constexpr bool IsPlayLockOn = false;
inline constexpr bool IsRequestStop = false;
inline constexpr bool IsFollowMove = false;
inline constexpr bool IsCautionLife = false;
}  // namespace ConditionNaviFlagDefaults

pp::VisitResult NaviFlagFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionNaviFlagKeys;
    namespace defaults = ConditionNaviFlagDefaults;
    using Owner = ConditionNaviFlag;

    static_assert(__builtin_offsetof(NaviFlagFields, mIsAppear) == 0x47);
    static_assert(__builtin_offsetof(NaviFlagFields, mIsCautionLifeOverride) == 0x56);

    if (__builtin_expect_with_probability(ConditionBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsArrivedTarget, mIsArrivedTarget,
                             &NaviFlagFields::mIsArrivedTargetOverride, 0, defaults::IsArrivedTarget)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsArrivedAttention, mIsArrivedAttention,
                             &NaviFlagFields::mIsArrivedAttentionOverride, 1, defaults::IsArrivedAttention)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsAppear, mIsAppear,
                             &NaviFlagFields::mIsAppearOverride, 2, defaults::IsAppear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsLockOn, mIsLockOn,
                             &NaviFlagFields::mIsLockOnOverride, 3, defaults::IsLockOn)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsPlayLockOn, mIsPlayLockOn,
                             &NaviFlagFields::mIsPlayLockOnOverride, 4, defaults::IsPlayLockOn)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsRequestStop, mIsRequestStop,
                             &NaviFlagFields::mIsRequestStopOverride, 5, defaults::IsRequestStop)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsFollowMove, mIsFollowMove,
                             &NaviFlagFields::mIsFollowMoveOverride, 6, defaults::IsFollowMove)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsCautionLife, mIsCautionLife,
                             &NaviFlagFields::mIsCautionLifeOverride, 7, defaults::IsCautionLife)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ConditionNaviMoveFollowPlayerKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DistMoveDefault[] = "DistMoveDefault";
inline constexpr char DistMoveFly[] = "DistMoveFly";
inline constexpr char HeightMoveFly[] = "HeightMoveFly";
inline constexpr char DistMoveJump[] = "DistMoveJump";
}  // namespace ConditionNaviMoveFollowPlayerKeys

namespace __attribute__((visibility("hidden"))) ConditionNaviMoveFollowPlayerDefaults {
inline constexpr TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(1);
inline constexpr float DistMoveDefault = 0.0f;
inline constexpr float DistMoveFly = 0.0f;
inline constexpr float HeightMoveFly = 0.3f;
inline constexpr float DistMoveJump = 0.0f;
}  // namespace ConditionNaviMoveFollowPlayerDefaults

pp::VisitResult ConditionNaviMoveFollowPlayer::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionNaviMoveFollowPlayerKeys;
    namespace defaults = ConditionNaviMoveFollowPlayerDefaults;
    using Owner = ConditionNaviMoveFollowPlayer;

    static_assert(__builtin_offsetof(ConditionNaviMoveFollowPlayer, mDistMoveDefault) == 0x48);
    static_assert(__builtin_offsetof(ConditionNaviMoveFollowPlayer, mDistMoveJumpOverride) == 0x60);

    if (__builtin_expect_with_probability(ConditionBase::registerFields(visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &ConditionNaviMoveFollowPlayer::mTargetSlotOverride, 0, defaults::TargetSlot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistMoveDefault, mDistMoveDefault,
                             &ConditionNaviMoveFollowPlayer::mDistMoveDefaultOverride, 1, defaults::DistMoveDefault)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistMoveFly, mDistMoveFly,
                             &ConditionNaviMoveFollowPlayer::mDistMoveFlyOverride, 2, defaults::DistMoveFly)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::HeightMoveFly, mHeightMoveFly,
                             &ConditionNaviMoveFollowPlayer::mHeightMoveFlyOverride, 3, defaults::HeightMoveFly)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::DistMoveJump, mDistMoveJump,
                             &ConditionNaviMoveFollowPlayer::mDistMoveJumpOverride, 4, defaults::DistMoveJump)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
