#include "game/param/life/FallDamageParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::life::FallDamageParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) FallDamageParametersKeys {
inline constexpr char FallDamageStartHeight[] = "FallDamageStartHeight";
inline constexpr char FallDamageMin[] = "FallDamageMin";
inline constexpr char FallDamagePerMeter[] = "FallDamagePerMeter";
inline constexpr char FallDamageHighStart[] = "FallDamageHighStart";
inline constexpr char FallDamageHighPerMeter[] = "FallDamageHighPerMeter";
inline constexpr char FallDamageInstaKillHeight[] = "FallDamageInstaKillHeight";
}  // namespace FallDamageParametersKeys

namespace __attribute__((visibility("hidden"))) FallDamageParametersDefaults {
extern const float FallDamageStartHeight;  // retail default: 15.0f (@ 0x83f1f28c)
extern const int FallDamageMin;  // retail default: 20 (@ 0x83f1f290)
extern const float FallDamagePerMeter;  // retail default: 5.0f (@ 0x83f1f294)
extern const float FallDamageHighStart;  // retail default: 25.0f (@ 0x83f1f298)
extern const float FallDamageHighPerMeter;  // retail default: 5.0f (@ 0x83f1f29c)
extern const float FallDamageInstaKillHeight;  // retail default: -1.0f (@ 0x83f1f2a0)
}  // namespace FallDamageParametersDefaults

pp::VisitResult FallDamageParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FallDamageParametersKeys::Key, m##Key, &FallDamageParameters::m##Key##Override, \
                             Index, FallDamageParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FallDamageParameters, FallDamageStartHeight, 0);
    VISIT_FIELD(FallDamageParameters, FallDamageMin, 1);
    VISIT_FIELD(FallDamageParameters, FallDamagePerMeter, 2);
    VISIT_FIELD(FallDamageParameters, FallDamageHighStart, 3);
    VISIT_FIELD(FallDamageParameters, FallDamageHighPerMeter, 4);
    VISIT_FIELD(FallDamageParameters, FallDamageInstaKillHeight, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
