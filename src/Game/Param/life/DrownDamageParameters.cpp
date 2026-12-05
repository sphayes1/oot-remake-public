#include "game/param/life/DrownDamageParameters.h"

namespace pp {
template <> struct ParamParent<game::life::DrownDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::life::DrownDamageParameters>();
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) DrownDamageParametersKeys {
inline constexpr char IsDrownDamageEnabled[] = "IsDrownDamageEnabled";
inline constexpr char FramesToMaxLifeDamage[] = "FramesToMaxLifeDamage";
}  // namespace DrownDamageParametersKeys

namespace __attribute__((visibility("hidden"))) DrownDamageParametersDefaults {
extern const bool IsDrownDamageEnabled;  // retail default: true (@ 0x83f1f1a8)
extern const int FramesToMaxLifeDamage;  // retail default: 60 (@ 0x83f1f1ac)
}  // namespace DrownDamageParametersDefaults

pp::VisitResult DrownDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DrownDamageParameters>(this, DrownDamageParametersKeys::IsDrownDamageEnabled, mIsDrownDamageEnabled,
            &DrownDamageParameters::mIsDrownDamageEnabledOverride, 0, DrownDamageParametersDefaults::IsDrownDamageEnabled))
        return pp::VisitResult::Stop;
    if (visitor.field<DrownDamageParameters>(this, DrownDamageParametersKeys::FramesToMaxLifeDamage, mFramesToMaxLifeDamage,
            &DrownDamageParameters::mFramesToMaxLifeDamageOverride, 1, DrownDamageParametersDefaults::FramesToMaxLifeDamage))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
