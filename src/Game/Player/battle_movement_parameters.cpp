#include "game/player/battleMovementParameters.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_NoNaveMeshBattle> { using Type = game::bsa::ActionSeq_BattleBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_NoNaveMeshBattleWaitActionVerbOverRideValue>;
extern template class ParamClassInfo<game::bsa::ActionSeq_BattleBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_NoNaveMeshBattleKeys {
inline constexpr char FarDist[] = "FarDist";
inline constexpr char BaseDist[] = "BaseDist";
inline constexpr char IsWaitActionOverRide[] = "IsWaitActionOverRide";
inline constexpr char WaitActionVerbOverRide[] = "WaitActionVerbOverRide";
}

namespace __attribute__((visibility("hidden"))) ActionSeq_NoNaveMeshBattleDefaults {
inline constexpr float FarDist = 0.0f;
inline constexpr float BaseDist = 1.4f;
inline constexpr bool IsWaitActionOverRide = false;
inline constexpr game::bsa::ActionSeq_NoNaveMeshBattleWaitActionVerbOverRideValue WaitActionVerbOverRide = static_cast<game::bsa::ActionSeq_NoNaveMeshBattleWaitActionVerbOverRideValue>(0);
}

pp::VisitResult ActionSeq_NoNaveMeshBattle::registerFields(pp::ParamVisitor& visitor) {
    using Owner = ActionSeq_NoNaveMeshBattle;
    namespace keys = ActionSeq_NoNaveMeshBattleKeys;
    namespace defaults = ActionSeq_NoNaveMeshBattleDefaults;

    if (ActionSeq_BattleBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::FarDist, mFarDist,
                             &Owner::mFarDistOverride, 0, defaults::FarDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BaseDist, mBaseDist,
                             &Owner::mBaseDistOverride, 1, defaults::BaseDist))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsWaitActionOverRide, mIsWaitActionOverRide,
                             &Owner::mIsWaitActionOverRideOverride, 2, defaults::IsWaitActionOverRide))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::WaitActionVerbOverRide, mWaitActionVerbOverRide,
                             &Owner::mWaitActionVerbOverRideOverride, 3, defaults::WaitActionVerbOverRide) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
