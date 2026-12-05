#include "game/param/effect/EffectCloudWeatherParam.h"

namespace pp {
template <> struct ParamParent<game::effect::EffectCloudWeatherParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::effect {

namespace __attribute__((visibility("hidden"))) EffectCloudWeatherParamKeys {
inline constexpr char HighlightIntensity[] = "HighlightIntensity";
inline constexpr char BaseColorMul[] = "BaseColorMul";
inline constexpr char ShadowColorMul[] = "ShadowColorMul";
inline constexpr char ScatterColorMul[] = "ScatterColorMul";
inline constexpr char ScatterIntensity[] = "ScatterIntensity";
inline constexpr char SaturationDecay[] = "SaturationDecay";
}  // namespace EffectCloudWeatherParamKeys

namespace __attribute__((visibility("hidden"))) EffectCloudWeatherParamDefaults {
extern const float HighlightIntensity;  // retail default: 1.0f (@ 0x83f0f624)
extern const pp::Color4f BaseColorMul;
extern const pp::Color4f ShadowColorMul;
extern const pp::Color4f ScatterColorMul;
extern const float ScatterIntensity;  // retail default: 1.0f (@ 0x83f0f658)
extern const float SaturationDecay;  // retail default: 0.0f (@ 0x83f0f65c)
}  // namespace EffectCloudWeatherParamDefaults

pp::VisitResult EffectCloudWeatherParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EffectCloudWeatherParamKeys::Key, m##Key, &EffectCloudWeatherParam::m##Key##Override, \
                             Index, EffectCloudWeatherParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EffectCloudWeatherParam, HighlightIntensity, 0);
    VISIT_FIELD(EffectCloudWeatherParam, BaseColorMul, 1);
    VISIT_FIELD(EffectCloudWeatherParam, ShadowColorMul, 2);
    VISIT_FIELD(EffectCloudWeatherParam, ScatterColorMul, 3);
    VISIT_FIELD(EffectCloudWeatherParam, ScatterIntensity, 4);
    VISIT_FIELD(EffectCloudWeatherParam, SaturationDecay, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::effect
