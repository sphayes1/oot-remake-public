#include "game/param/life/ImpulseDamageParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::life::ImpulseDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ImpulseDamageParametersKeys {
inline constexpr char IsImpulseDamageEnabled[] = "IsImpulseDamageEnabled";
inline constexpr char IsUsePercentageDamage[] = "IsUsePercentageDamage";
inline constexpr char IntensityWeakDamage[] = "IntensityWeakDamage";
inline constexpr char IntensityModerateDamage[] = "IntensityModerateDamage";
inline constexpr char IntensityStrongDamage[] = "IntensityStrongDamage";
inline constexpr char IntensitySmashDamage[] = "IntensitySmashDamage";
inline constexpr char IntensitySuperDamage[] = "IntensitySuperDamage";
}  // namespace ImpulseDamageParametersKeys

namespace __attribute__((visibility("hidden"))) ImpulseDamageParametersDefaults {
extern const bool IsImpulseDamageEnabled;  // retail default: false (@ 0x83f1f31c)
extern const bool IsUsePercentageDamage;  // retail default: false (@ 0x83f1f31d)
extern const int IntensityWeakDamage;  // retail default: 4 (@ 0x83f1f320)
extern const int IntensityModerateDamage;  // retail default: 8 (@ 0x83f1f324)
extern const int IntensityStrongDamage;  // retail default: 12 (@ 0x83f1f328)
extern const int IntensitySmashDamage;  // retail default: 16 (@ 0x83f1f32c)
extern const int IntensitySuperDamage;  // retail default: 999999999 (@ 0x83f1f330)
}  // namespace ImpulseDamageParametersDefaults

pp::VisitResult ImpulseDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ImpulseDamageParametersKeys::Key, m##Key, &ImpulseDamageParameters::m##Key##Override, \
                             Index, ImpulseDamageParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ImpulseDamageParameters, IsImpulseDamageEnabled, 0);
    VISIT_FIELD(ImpulseDamageParameters, IsUsePercentageDamage, 1);
    VISIT_FIELD(ImpulseDamageParameters, IntensityWeakDamage, 2);
    VISIT_FIELD(ImpulseDamageParameters, IntensityModerateDamage, 3);
    VISIT_FIELD(ImpulseDamageParameters, IntensityStrongDamage, 4);
    VISIT_FIELD(ImpulseDamageParameters, IntensitySmashDamage, 5);
    VISIT_FIELD(ImpulseDamageParameters, IntensitySuperDamage, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
