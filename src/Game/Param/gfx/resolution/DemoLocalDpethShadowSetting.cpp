#include "game/param/gfx/DemoLocalDpethShadowSetting.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DemoLocalDpethShadowSettingKeys {
inline constexpr char ResolusionScale[] = "ResolusionScale";
}  // namespace DemoLocalDpethShadowSettingKeys

pp::VisitResult DemoLocalDpethShadowSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DemoLocalDpethShadowSettingKeys::ResolusionScale, getResolusionScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
