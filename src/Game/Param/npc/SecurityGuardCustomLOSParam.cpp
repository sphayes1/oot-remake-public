#include "game/param/npc/SecurityGuardCustomLOSParam.h"

namespace pp {
template <> struct ParamParent<game::npc::SecurityGuardCustomLOSParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardCustomLOSParamKeys {
inline constexpr char HorizontalDistance[] = "HorizontalDistance";
inline constexpr char VerticalMinDistance[] = "VerticalMinDistance";
inline constexpr char VerticalMaxDistance[] = "VerticalMaxDistance";
inline constexpr char AngleInFront[] = "AngleInFront";
}  // namespace SecurityGuardCustomLOSParamKeys

namespace __attribute__((visibility("hidden"))) SecurityGuardCustomLOSParamDefaults {
extern const float HorizontalDistance;  // retail default: 7.5f (@ 0x83f24c0c)
extern const float VerticalMinDistance;  // retail default: -2.0f (@ 0x83f24c10)
extern const float VerticalMaxDistance;  // retail default: 2.0f (@ 0x83f24c14)
extern const float AngleInFront;  // retail default: 90.0f (@ 0x83f24c18)
}  // namespace SecurityGuardCustomLOSParamDefaults

pp::VisitResult SecurityGuardCustomLOSParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SecurityGuardCustomLOSParamKeys::Key, m##Key, &SecurityGuardCustomLOSParam::m##Key##Override, \
                             Index, SecurityGuardCustomLOSParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SecurityGuardCustomLOSParam, HorizontalDistance, 0);
    VISIT_FIELD(SecurityGuardCustomLOSParam, VerticalMinDistance, 1);
    VISIT_FIELD(SecurityGuardCustomLOSParam, VerticalMaxDistance, 2);
    VISIT_FIELD(SecurityGuardCustomLOSParam, AngleInFront, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
