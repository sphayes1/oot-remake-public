#include "phive/ClothReaction.h"

namespace pp {
template <> struct ParamParent<phive::ClothReaction> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothReactionKeys {
inline constexpr char DampingRatio[] = "DampingRatio";
inline constexpr char EnableWaterReaction[] = "EnableWaterReaction";
inline constexpr char UseWindParamToWater[] = "UseWindParamToWater";
inline constexpr char WaterBuoyancyFactor[] = "WaterBuoyancyFactor";
inline constexpr char WaterDampingFactor[] = "WaterDampingFactor";
}  // namespace ClothReactionKeys

namespace __attribute__((visibility("hidden"))) ClothReactionDefaults {
extern const float DampingRatio;
extern const bool EnableWaterReaction;
extern const bool UseWindParamToWater;
extern const float WaterBuoyancyFactor;
extern const float WaterDampingFactor;
}  // namespace ClothReactionDefaults

pp::VisitResult ClothReaction::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ClothReaction;
    namespace keys = ClothReactionKeys;
    namespace defaults = ClothReactionDefaults;

    if (visitor.field<Self>(this, keys::DampingRatio, mDampingRatio, &Self::mDampingRatioOverride,
                            0, defaults::DampingRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::EnableWaterReaction, mEnableWaterReaction, &Self::mEnableWaterReactionOverride,
                            2, defaults::EnableWaterReaction))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::UseWindParamToWater, mUseWindParamToWater, &Self::mUseWindParamToWaterOverride,
                            3, defaults::UseWindParamToWater))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::WaterBuoyancyFactor, mWaterBuoyancyFactor, &Self::mWaterBuoyancyFactorOverride,
                            4, defaults::WaterBuoyancyFactor))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::WaterDampingFactor, mWaterDampingFactor, &Self::mWaterDampingFactorOverride,
                            5, defaults::WaterDampingFactor))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
