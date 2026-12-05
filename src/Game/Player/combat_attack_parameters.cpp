#include "game/player/combatAttackParameters.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::AttackInterval> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) AttackIntervalKeys {
inline constexpr char ShortIntervalMin[] = "ShortIntervalMin";
inline constexpr char ShortIntervalMax[] = "ShortIntervalMax";
inline constexpr char MediumIntervalMin[] = "MediumIntervalMin";
inline constexpr char MediumIntervalMax[] = "MediumIntervalMax";
inline constexpr char LongIntervalMin[] = "LongIntervalMin";
inline constexpr char LongIntervalMax[] = "LongIntervalMax";
}  // namespace AttackIntervalKeys

namespace __attribute__((visibility("hidden"))) AttackIntervalDefaults {
inline constexpr float ShortIntervalMin = 20.0f;
inline constexpr float ShortIntervalMax = 30.0f;
inline constexpr float MediumIntervalMin = 60.0f;
inline constexpr float MediumIntervalMax = 75.0f;
inline constexpr float LongIntervalMin = 100.0f;
inline constexpr float LongIntervalMax = 120.0f;
}  // namespace AttackIntervalDefaults

pp::VisitResult AttackIntervalFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = AttackIntervalKeys;
    namespace defaults = AttackIntervalDefaults;
    using Owner = AttackInterval;
    using Fields = AttackIntervalFields;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ShortIntervalMin, mShortIntervalMin,
                             &Fields::mShortIntervalMinOverride, 0, defaults::ShortIntervalMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ShortIntervalMax, mShortIntervalMax,
                             &Fields::mShortIntervalMaxOverride, 1, defaults::ShortIntervalMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MediumIntervalMin, mMediumIntervalMin,
                             &Fields::mMediumIntervalMinOverride, 2, defaults::MediumIntervalMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MediumIntervalMax, mMediumIntervalMax,
                             &Fields::mMediumIntervalMaxOverride, 3, defaults::MediumIntervalMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LongIntervalMin, mLongIntervalMin,
                             &Fields::mLongIntervalMinOverride, 4, defaults::LongIntervalMin)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::LongIntervalMax, mLongIntervalMax,
                             &Fields::mLongIntervalMaxOverride, 5, defaults::LongIntervalMax)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
