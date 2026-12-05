#include "game/param/life/ScorchingEnvDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::ScorchingEnvDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ScorchingEnvDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
}  // namespace ScorchingEnvDamageParametersKeys

namespace __attribute__((visibility("hidden"))) ScorchingEnvDamageParametersDefaults {
extern const int Damage;  // retail default: 0 (@ 0x83f1f36c)
}  // namespace ScorchingEnvDamageParametersDefaults

pp::VisitResult ScorchingEnvDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ScorchingEnvDamageParameters>(this, ScorchingEnvDamageParametersKeys::Damage, mDamage,
            &ScorchingEnvDamageParameters::mDamageOverride, 0, ScorchingEnvDamageParametersDefaults::Damage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
