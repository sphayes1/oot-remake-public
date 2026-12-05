#include "game/param/gfx/LocalDepthShadowSetting.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocalDepthShadowSettingKeys {
inline constexpr char ResolustionMaginify[] = "ResolustionMaginify";
inline constexpr char PcfType[] = "PcfType";
inline constexpr char BlurWidth[] = "BlurWidth";
}  // namespace LocalDepthShadowSettingKeys

pp::VisitResult LocalDepthShadowSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocalDepthShadowSettingKeys::ResolustionMaginify, getResolustionMaginify()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowSettingKeys::PcfType, getPcfType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocalDepthShadowSettingKeys::BlurWidth, getBlurWidth()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
