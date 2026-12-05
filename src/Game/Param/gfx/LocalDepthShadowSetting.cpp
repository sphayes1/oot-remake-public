#include "game/param/gfx/LocalDepthShadowSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocalDepthShadowSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocalDepthShadowSettingKeys {
inline constexpr char ResolustionMaginify[] = "ResolustionMaginify";
inline constexpr char PcfType[] = "PcfType";
inline constexpr char BlurWidth[] = "BlurWidth";
}  // namespace LocalDepthShadowSettingKeys

namespace __attribute__((visibility("hidden"))) LocalDepthShadowSettingDefaults {
extern const float ResolustionMaginify;  // retail default: 1.0f (@ 0x83f27e84)
extern const unsigned int PcfType;  // retail default: 0u (@ 0x83f27e88)
extern const float BlurWidth;  // retail default: 1.0f (@ 0x83f27e8c)
}  // namespace LocalDepthShadowSettingDefaults

pp::VisitResult LocalDepthShadowSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LocalDepthShadowSettingKeys::Key, m##Key, &LocalDepthShadowSetting::m##Key##Override, \
                             Index, LocalDepthShadowSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocalDepthShadowSetting, ResolustionMaginify, 0);
    VISIT_FIELD(LocalDepthShadowSetting, PcfType, 1);
    VISIT_FIELD(LocalDepthShadowSetting, BlurWidth, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
