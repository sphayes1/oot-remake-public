#include "game/param/weapon/FishingRodSwingParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::weapon {

namespace __attribute__((visibility("hidden"))) FishingRodSwingParamKeys {
inline constexpr char SwingWidth[] = "SwingWidth";
inline constexpr char SwingSpeed[] = "SwingSpeed";
}  // namespace FishingRodSwingParamKeys

pp::VisitResult FishingRodSwingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FishingRodSwingParamKeys::SwingWidth, getSwingWidth())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FishingRodSwingParamKeys::SwingSpeed, getSwingSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::weapon
