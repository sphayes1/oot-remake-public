#include "game/param/attention/CheckRideHorse.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckRideHorse> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckRideHorseKeys {
inline constexpr char IsRide[] = "IsRide";
inline constexpr char IsIgnoreMovableBox[] = "IsIgnoreMovableBox";
}  // namespace CheckRideHorseKeys

namespace __attribute__((visibility("hidden"))) CheckRideHorseDefaults {
extern const bool IsRide;  // retail default: false (@ 0x83f11878)
extern const bool IsIgnoreMovableBox;  // retail default: false (@ 0x83f11879)
}  // namespace CheckRideHorseDefaults

pp::VisitResult CheckRideHorse::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckRideHorse>(this, CheckRideHorseKeys::IsRide, mIsRide,
            &CheckRideHorse::mIsRideOverride, 0, CheckRideHorseDefaults::IsRide))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckRideHorse>(this, CheckRideHorseKeys::IsIgnoreMovableBox, mIsIgnoreMovableBox,
            &CheckRideHorse::mIsIgnoreMovableBoxOverride, 1, CheckRideHorseDefaults::IsIgnoreMovableBox))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
