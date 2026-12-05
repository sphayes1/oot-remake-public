#include "game/param/life/InternalConditionDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::InternalConditionDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) InternalConditionDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
inline constexpr char ContinuousDamage[] = "ContinuousDamage";
}  // namespace InternalConditionDamageParametersKeys

namespace __attribute__((visibility("hidden"))) InternalConditionDamageParametersDefaults {
extern const int Damage;  // retail default: 0 (@ 0x83f298d4)
extern const int ContinuousDamage;  // retail default: 0 (@ 0x83f298d8)
}  // namespace InternalConditionDamageParametersDefaults

pp::VisitResult InternalConditionDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<InternalConditionDamageParameters>(this, InternalConditionDamageParametersKeys::Damage, mDamage,
            &InternalConditionDamageParameters::mDamageOverride, 0, InternalConditionDamageParametersDefaults::Damage))
        return pp::VisitResult::Stop;
    if (visitor.field<InternalConditionDamageParameters>(this, InternalConditionDamageParametersKeys::ContinuousDamage, mContinuousDamage,
            &InternalConditionDamageParameters::mContinuousDamageOverride, 1, InternalConditionDamageParametersDefaults::ContinuousDamage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
