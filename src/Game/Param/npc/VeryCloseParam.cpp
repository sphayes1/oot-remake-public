#include "game/param/npc/VeryCloseParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::VeryCloseParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) VeryCloseParamKeys {
inline constexpr char StartDistance_Child[] = "StartDistance_Child";
inline constexpr char StartDistance_Adult[] = "StartDistance_Adult";
inline constexpr char EndDistance_Child[] = "EndDistance_Child";
inline constexpr char EndDistance_Adult[] = "EndDistance_Adult";
inline constexpr char TurnStartWaitTime[] = "TurnStartWaitTime";
}  // namespace VeryCloseParamKeys

namespace __attribute__((visibility("hidden"))) VeryCloseParamDefaults {
extern const float StartDistance_Child;  // retail default: 2.0f (@ 0x83f24c34)
extern const float StartDistance_Adult;  // retail default: 3.0f (@ 0x83f24c38)
extern const float EndDistance_Child;  // retail default: 4.0f (@ 0x83f24c3c)
extern const float EndDistance_Adult;  // retail default: 5.0f (@ 0x83f24c40)
extern const float TurnStartWaitTime;  // retail default: 180.0f (@ 0x83f24c44)
}  // namespace VeryCloseParamDefaults

pp::VisitResult VeryCloseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, VeryCloseParamKeys::Key, m##Key, &VeryCloseParam::m##Key##Override, \
                             Index, VeryCloseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(VeryCloseParam, StartDistance_Child, 0);
    VISIT_FIELD(VeryCloseParam, StartDistance_Adult, 1);
    VISIT_FIELD(VeryCloseParam, EndDistance_Child, 2);
    VISIT_FIELD(VeryCloseParam, EndDistance_Adult, 3);
    VISIT_FIELD(VeryCloseParam, TurnStartWaitTime, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
