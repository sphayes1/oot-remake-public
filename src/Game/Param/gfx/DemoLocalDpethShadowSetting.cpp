#include "game/param/gfx/DemoLocalDpethShadowSetting.h"

namespace pp {
template <> struct ParamParent<game::gfx::DemoLocalDpethShadowSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DemoLocalDpethShadowSettingKeys {
inline constexpr char ResolusionScale[] = "ResolusionScale";
}  // namespace DemoLocalDpethShadowSettingKeys

namespace __attribute__((visibility("hidden"))) DemoLocalDpethShadowSettingDefaults {
extern const int ResolusionScale;  // retail default: 1 (@ 0x83f27ca4)
}  // namespace DemoLocalDpethShadowSettingDefaults

pp::VisitResult DemoLocalDpethShadowSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DemoLocalDpethShadowSetting>(this, DemoLocalDpethShadowSettingKeys::ResolusionScale, mResolusionScale,
            &DemoLocalDpethShadowSetting::mResolusionScaleOverride, 0, DemoLocalDpethShadowSettingDefaults::ResolusionScale))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
