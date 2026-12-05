#include "game/param/npc/SecurityGuardCloseToPlayerParam.h"

namespace pp {
template <> struct ParamParent<game::npc::SecurityGuardCloseToPlayerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardCloseToPlayerParamKeys {
inline constexpr char ThresholdInLightArea[] = "ThresholdInLightArea";
inline constexpr char ThresholdInDarkArea[] = "ThresholdInDarkArea";
inline constexpr char ThresholdWhenPlayerRidingHorse[] = "ThresholdWhenPlayerRidingHorse";
}  // namespace SecurityGuardCloseToPlayerParamKeys

namespace __attribute__((visibility("hidden"))) SecurityGuardCloseToPlayerParamDefaults {
extern const float ThresholdInLightArea;  // retail default: 3.0f (@ 0x83f24c00)
extern const float ThresholdInDarkArea;  // retail default: 1.5f (@ 0x83f24c04)
extern const float ThresholdWhenPlayerRidingHorse;  // retail default: 10.0f (@ 0x83f24c08)
}  // namespace SecurityGuardCloseToPlayerParamDefaults

pp::VisitResult SecurityGuardCloseToPlayerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SecurityGuardCloseToPlayerParamKeys::Key, m##Key, &SecurityGuardCloseToPlayerParam::m##Key##Override, \
                             Index, SecurityGuardCloseToPlayerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SecurityGuardCloseToPlayerParam, ThresholdInLightArea, 0);
    VISIT_FIELD(SecurityGuardCloseToPlayerParam, ThresholdInDarkArea, 1);
    VISIT_FIELD(SecurityGuardCloseToPlayerParam, ThresholdWhenPlayerRidingHorse, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
