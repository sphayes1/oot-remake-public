#include "game/param/gameActorObjectVisitors.h"

namespace pp {
template <> struct ParamParent<game::life::ExternalDamageExceptionDefineElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineElementKeys {
inline constexpr char DamagePosHeightLimit[] = "DamagePosHeightLimit";
}  // namespace ExternalDamageExceptionDefineElementKeys

namespace __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineElementDefaults {
extern const float DamagePosHeightLimit;  // retail default: 0.0f (@ 0x83f1f21c)
}  // namespace ExternalDamageExceptionDefineElementDefaults

pp::VisitResult ExternalDamageExceptionDefineElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ExternalDamageExceptionDefineElement>(this, ExternalDamageExceptionDefineElementKeys::DamagePosHeightLimit, mDamagePosHeightLimit,
            &ExternalDamageExceptionDefineElement::mDamagePosHeightLimitOverride, 5, ExternalDamageExceptionDefineElementDefaults::DamagePosHeightLimit))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
