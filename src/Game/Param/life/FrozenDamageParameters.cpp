#include "game/param/life/FrozenDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::FrozenDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) FrozenDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
inline constexpr char ContinuousDamage[] = "ContinuousDamage";
}  // namespace FrozenDamageParametersKeys

namespace __attribute__((visibility("hidden"))) FrozenDamageParametersDefaults {
extern const int Damage;  // retail default: 0 (@ 0x83f1f2a4)
extern const int ContinuousDamage;  // retail default: 0 (@ 0x83f1f2a8)
}  // namespace FrozenDamageParametersDefaults

pp::VisitResult FrozenDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<FrozenDamageParameters>(this, FrozenDamageParametersKeys::Damage, mDamage,
            &FrozenDamageParameters::mDamageOverride, 0, FrozenDamageParametersDefaults::Damage))
        return pp::VisitResult::Stop;
    if (visitor.field<FrozenDamageParameters>(this, FrozenDamageParametersKeys::ContinuousDamage, mContinuousDamage,
            &FrozenDamageParameters::mContinuousDamageOverride, 1, FrozenDamageParametersDefaults::ContinuousDamage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
