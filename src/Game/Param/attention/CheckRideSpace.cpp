#include "game/param/attention/CheckRideSpace.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckRideSpace> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckRideSpaceKeys {
inline constexpr char CheckLength[] = "CheckLength";
inline constexpr char CheckRadius[] = "CheckRadius";
}  // namespace CheckRideSpaceKeys

namespace __attribute__((visibility("hidden"))) CheckRideSpaceDefaults {
extern const float CheckLength;  // retail default: 0.85f (@ 0x83f1187c)
extern const float CheckRadius;  // retail default: 0.0f (@ 0x83f11880)
}  // namespace CheckRideSpaceDefaults

pp::VisitResult CheckRideSpace::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckRideSpace>(this, CheckRideSpaceKeys::CheckLength, mCheckLength,
            &CheckRideSpace::mCheckLengthOverride, 0, CheckRideSpaceDefaults::CheckLength))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckRideSpace>(this, CheckRideSpaceKeys::CheckRadius, mCheckRadius,
            &CheckRideSpace::mCheckRadiusOverride, 1, CheckRideSpaceDefaults::CheckRadius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
