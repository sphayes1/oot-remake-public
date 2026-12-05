#include "game/param/effect/EffectCloudRenderingParam.h"

namespace pp {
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

pp::VisitResult EffectCloudRenderingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EffectCloudRenderingParamKeys::HighlightIntensity, getHighlightIntensity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EffectCloudRenderingParamKeys::HighlightColor, getHighlightColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(EffectCloudRenderingParamKeys::ShadowColor, getShadowColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(EffectCloudRenderingParamKeys::ScatterColor, getScatterColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::effect
