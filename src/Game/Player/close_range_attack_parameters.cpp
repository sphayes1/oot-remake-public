#include "game/player/closeRangeAttackParameters.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_RangeKeepMoveWithNearSpAttack> { using Type = game::bsa::ActionSeq_RangeKeepMove; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<game::bsa::ActionSeq_RangeKeepMove>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RangeKeepMoveWithNearSpAttackKeys {
inline constexpr char NearAttackDist[] = "NearAttackDist";
inline constexpr char ConsiderWeaponRangeForNearDist[] = "ConsiderWeaponRangeForNearDist";
inline constexpr char NearAttackFirstInterval[] = "NearAttackFirstInterval";
inline constexpr char NearAttackFirstIntervalRand[] = "NearAttackFirstIntervalRand";
inline constexpr char NearAttackInterval[] = "NearAttackInterval";
inline constexpr char NearAttackIntervalRand[] = "NearAttackIntervalRand";
inline constexpr char NearAttackHeightMin[] = "NearAttackHeightMin";
inline constexpr char NearAttackHeightMax[] = "NearAttackHeightMax";
inline constexpr char NearAttackAngle[] = "NearAttackAngle";
inline constexpr char NearAttackCheckInterval[] = "NearAttackCheckInterval";
inline constexpr char NearAttackCheckRandTime[] = "NearAttackCheckRandTime";
}

namespace __attribute__((visibility("hidden"))) ActionSeq_RangeKeepMoveWithNearSpAttackDefaults {
inline constexpr float NearAttackDist = 3.0f;
inline constexpr bool ConsiderWeaponRangeForNearDist = false;
inline constexpr int NearAttackFirstInterval = 30;
inline constexpr int NearAttackFirstIntervalRand = 35;
inline constexpr int NearAttackInterval = 3;
inline constexpr int NearAttackIntervalRand = 10;
inline constexpr float NearAttackHeightMin = -9999.0f;
inline constexpr float NearAttackHeightMax = 9999.0f;
inline constexpr float NearAttackAngle = 15.0f;
inline constexpr int NearAttackCheckInterval = 30;
inline constexpr int NearAttackCheckRandTime = 10;
}

pp::VisitResult ActionSeq_RangeKeepMoveWithNearSpAttack::registerFields(pp::ParamVisitor& visitor) {
    using Owner = ActionSeq_RangeKeepMoveWithNearSpAttack;
    namespace keys = ActionSeq_RangeKeepMoveWithNearSpAttackKeys;
    namespace defaults = ActionSeq_RangeKeepMoveWithNearSpAttackDefaults;

    if (ActionSeq_RangeKeepMove::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::NearAttackDist, mNearAttackDist,
                             &Owner::mNearAttackDistOverride, 0, defaults::NearAttackDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ConsiderWeaponRangeForNearDist, mConsiderWeaponRangeForNearDist,
                             &Owner::mConsiderWeaponRangeForNearDistOverride, 1, defaults::ConsiderWeaponRangeForNearDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackFirstInterval, mNearAttackFirstInterval,
                             &Owner::mNearAttackFirstIntervalOverride, 2, defaults::NearAttackFirstInterval))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackFirstIntervalRand, mNearAttackFirstIntervalRand,
                             &Owner::mNearAttackFirstIntervalRandOverride, 3, defaults::NearAttackFirstIntervalRand))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackInterval, mNearAttackInterval,
                             &Owner::mNearAttackIntervalOverride, 4, defaults::NearAttackInterval))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackIntervalRand, mNearAttackIntervalRand,
                             &Owner::mNearAttackIntervalRandOverride, 5, defaults::NearAttackIntervalRand))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackHeightMin, mNearAttackHeightMin,
                             &Owner::mNearAttackHeightMinOverride, 6, defaults::NearAttackHeightMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackHeightMax, mNearAttackHeightMax,
                             &Owner::mNearAttackHeightMaxOverride, 7, defaults::NearAttackHeightMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackAngle, mNearAttackAngle,
                             &Owner::mNearAttackAngleOverride, 8, defaults::NearAttackAngle))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NearAttackCheckInterval, mNearAttackCheckInterval,
                             &Owner::mNearAttackCheckIntervalOverride, 9, defaults::NearAttackCheckInterval))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::NearAttackCheckRandTime, mNearAttackCheckRandTime,
                             &Owner::mNearAttackCheckRandTimeOverride, 10, defaults::NearAttackCheckRandTime) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
