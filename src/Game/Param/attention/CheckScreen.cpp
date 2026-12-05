#include "game/param/attention/CheckScreen.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckScreen> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckScreenKeys {
inline constexpr char InsideRadius[] = "InsideRadius";
}  // namespace CheckScreenKeys

namespace __attribute__((visibility("hidden"))) CheckScreenDefaults {
extern const float InsideRadius;  // retail default: 0.0f (@ 0x83f11884)
}  // namespace CheckScreenDefaults

pp::VisitResult CheckScreen::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckScreen>(this, CheckScreenKeys::InsideRadius, mInsideRadius,
            &CheckScreen::mInsideRadiusOverride, 0, CheckScreenDefaults::InsideRadius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
