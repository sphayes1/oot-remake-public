#include "game/param/weapon/FishingRodSwingParam.h"

namespace pp {
template <> struct ParamParent<game::weapon::FishingRodSwingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::weapon {

namespace __attribute__((visibility("hidden"))) FishingRodSwingParamKeys {
inline constexpr char SwingWidth[] = "SwingWidth";
inline constexpr char SwingSpeed[] = "SwingSpeed";
}  // namespace FishingRodSwingParamKeys

namespace __attribute__((visibility("hidden"))) FishingRodSwingParamDefaults {
extern const float SwingWidth;  // retail default: 0.0f (@ 0x83f21b48)
extern const float SwingSpeed;  // retail default: 0.0f (@ 0x83f21b4c)
}  // namespace FishingRodSwingParamDefaults

pp::VisitResult FishingRodSwingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<FishingRodSwingParam>(this, FishingRodSwingParamKeys::SwingWidth, mSwingWidth,
            &FishingRodSwingParam::mSwingWidthOverride, 0, FishingRodSwingParamDefaults::SwingWidth))
        return pp::VisitResult::Stop;
    if (visitor.field<FishingRodSwingParam>(this, FishingRodSwingParamKeys::SwingSpeed, mSwingSpeed,
            &FishingRodSwingParam::mSwingSpeedOverride, 1, FishingRodSwingParamDefaults::SwingSpeed))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::weapon
