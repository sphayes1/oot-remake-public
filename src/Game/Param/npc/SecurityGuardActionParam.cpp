#include "game/param/npc/SecurityGuardActionParam.h"

namespace pp {
template <> struct ParamParent<game::npc::SecurityGuardActionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardActionParamKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char PlayActionTime[] = "PlayActionTime";
inline constexpr char EnableRandomAddPlayActionTime[] = "EnableRandomAddPlayActionTime";
inline constexpr char RandomAddPlayActionTime[] = "RandomAddPlayActionTime";
}  // namespace SecurityGuardActionParamKeys

namespace __attribute__((visibility("hidden"))) SecurityGuardActionParamDefaults {
extern const sead::SafeString ASCommand;
extern const float PlayActionTime;  // retail default: 0.0f (@ 0x83f24afc)
extern const bool EnableRandomAddPlayActionTime;  // retail default: false (@ 0x83f24b00)
extern const float RandomAddPlayActionTime;  // retail default: 0.0f (@ 0x83f24b04)
}  // namespace SecurityGuardActionParamDefaults

pp::VisitResult SecurityGuardActionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SecurityGuardActionParamKeys::Key, m##Key, &SecurityGuardActionParam::m##Key##Override, \
                             Index, SecurityGuardActionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SecurityGuardActionParam, ASCommand, 0);
    VISIT_FIELD(SecurityGuardActionParam, PlayActionTime, 1);
    VISIT_FIELD(SecurityGuardActionParam, EnableRandomAddPlayActionTime, 2);
    VISIT_FIELD(SecurityGuardActionParam, RandomAddPlayActionTime, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
