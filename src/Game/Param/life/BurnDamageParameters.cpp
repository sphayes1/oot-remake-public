#include "game/param/life/BurnDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::BurnDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) BurnDamageParametersKeys {
inline constexpr char IgnitionDamage[] = "IgnitionDamage";
inline constexpr char BurnContinuousDamage[] = "BurnContinuousDamage";
}  // namespace BurnDamageParametersKeys

namespace __attribute__((visibility("hidden"))) BurnDamageParametersDefaults {
extern const int IgnitionDamage;  // retail default: 10 (@ 0x83f298c8)
extern const int BurnContinuousDamage;  // retail default: 0 (@ 0x83f298cc)
}  // namespace BurnDamageParametersDefaults

pp::VisitResult BurnDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BurnDamageParameters>(this, BurnDamageParametersKeys::IgnitionDamage, mIgnitionDamage,
            &BurnDamageParameters::mIgnitionDamageOverride, 0, BurnDamageParametersDefaults::IgnitionDamage))
        return pp::VisitResult::Stop;
    if (visitor.field<BurnDamageParameters>(this, BurnDamageParametersKeys::BurnContinuousDamage, mBurnContinuousDamage,
            &BurnDamageParameters::mBurnContinuousDamageOverride, 1, BurnDamageParametersDefaults::BurnContinuousDamage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
