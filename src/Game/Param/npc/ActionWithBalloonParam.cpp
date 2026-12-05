#include "game/param/npc/ActionWithBalloonParam.h"

namespace pp {
template <> struct ParamParent<game::npc::ActionWithBalloonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) ActionWithBalloonParamKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char PlayActionTime[] = "PlayActionTime";
inline constexpr char EnableRandomAddPlayTime[] = "EnableRandomAddPlayTime";
inline constexpr char RandomAddPlayTime[] = "RandomAddPlayTime";
}  // namespace ActionWithBalloonParamKeys

namespace __attribute__((visibility("hidden"))) ActionWithBalloonParamDefaults {
extern const sead::SafeString ASCommand;
extern const float PlayActionTime;  // retail default: 0.0f (@ 0x83f24608)
extern const bool EnableRandomAddPlayTime;  // retail default: false (@ 0x83f2460c)
extern const float RandomAddPlayTime;  // retail default: 0.0f (@ 0x83f24610)
}  // namespace ActionWithBalloonParamDefaults

pp::VisitResult ActionWithBalloonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ActionWithBalloonParamKeys::Key, m##Key, &ActionWithBalloonParam::m##Key##Override, \
                             Index, ActionWithBalloonParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionWithBalloonParam, ASCommand, 0);
    VISIT_FIELD(ActionWithBalloonParam, PlayActionTime, 1);
    VISIT_FIELD(ActionWithBalloonParam, EnableRandomAddPlayTime, 2);
    VISIT_FIELD(ActionWithBalloonParam, RandomAddPlayTime, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
