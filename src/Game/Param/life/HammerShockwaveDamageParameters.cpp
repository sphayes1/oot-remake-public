#include "game/param/life/HammerShockwaveDamageParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::life::HammerShockwaveDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) HammerShockwaveDamageParametersKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsInstaKill[] = "IsInstaKill";
inline constexpr char Damage[] = "Damage";
}  // namespace HammerShockwaveDamageParametersKeys

namespace __attribute__((visibility("hidden"))) HammerShockwaveDamageParametersDefaults {
extern const bool IsEnable;  // retail default: false (@ 0x83f1f2b8)
extern const bool IsInstaKill;  // retail default: false (@ 0x83f1f2b9)
extern const int Damage;  // retail default: 1 (@ 0x83f1f2bc)
}  // namespace HammerShockwaveDamageParametersDefaults

pp::VisitResult HammerShockwaveDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HammerShockwaveDamageParametersKeys::Key, m##Key, &HammerShockwaveDamageParameters::m##Key##Override, \
                             Index, HammerShockwaveDamageParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HammerShockwaveDamageParameters, IsEnable, 0);
    VISIT_FIELD(HammerShockwaveDamageParameters, IsInstaKill, 1);
    VISIT_FIELD(HammerShockwaveDamageParameters, Damage, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
