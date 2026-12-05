#include "game/param/effect/EffectCloudRenderingParam.h"

namespace pp {
template <> struct ParamParent<game::effect::EffectCloudRenderingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::effect::EffectCloudColor>;
}  // namespace pp

namespace game::effect {

namespace __attribute__((visibility("hidden"))) EffectCloudRenderingParamKeys {
inline constexpr char HighlightIntensity[] = "HighlightIntensity";
inline constexpr char HighlightColor[] = "HighlightColor";
inline constexpr char ShadowColor[] = "ShadowColor";
inline constexpr char ScatterColor[] = "ScatterColor";
}  // namespace EffectCloudRenderingParamKeys

namespace __attribute__((visibility("hidden"))) EffectCloudRenderingParamDefaults {
extern const float HighlightIntensity;  // retail default: 1.0f (@ 0x83f0f5f0)
extern const EffectCloudColor HighlightColor;
extern const EffectCloudColor ShadowColor;
extern const EffectCloudColor ScatterColor;
}  // namespace EffectCloudRenderingParamDefaults

pp::VisitResult EffectCloudRenderingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EffectCloudRenderingParamKeys::Key, m##Key, &EffectCloudRenderingParam::m##Key##Override, \
                             Index, EffectCloudRenderingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EffectCloudRenderingParam, HighlightIntensity, 0);
    VISIT_FIELD(EffectCloudRenderingParam, HighlightColor, 1);
    VISIT_FIELD(EffectCloudRenderingParam, ShadowColor, 2);
    VISIT_FIELD(EffectCloudRenderingParam, ScatterColor, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::effect
