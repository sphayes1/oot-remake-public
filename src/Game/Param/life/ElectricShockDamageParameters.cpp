#include "game/param/life/ElectricShockDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::ElectricShockDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ElectricShockDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
}  // namespace ElectricShockDamageParametersKeys

namespace __attribute__((visibility("hidden"))) ElectricShockDamageParametersDefaults {
extern const int Damage;  // retail default: 0 (@ 0x83f298d0)
}  // namespace ElectricShockDamageParametersDefaults

pp::VisitResult ElectricShockDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ElectricShockDamageParameters>(this, ElectricShockDamageParametersKeys::Damage, mDamage,
            &ElectricShockDamageParameters::mDamageOverride, 0, ElectricShockDamageParametersDefaults::Damage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
