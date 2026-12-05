#include "game/param/npc/FairyEventWait.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::FairyEventWait> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) FairyEventWaitKeys {
inline constexpr char LeftOffset[] = "LeftOffset";
inline constexpr char RightOffset[] = "RightOffset";
inline constexpr char DelayFollowRotateFrame[] = "DelayFollowRotateFrame";
}  // namespace FairyEventWaitKeys

namespace __attribute__((visibility("hidden"))) FairyEventWaitDefaults {
extern const sead::Vector3f LeftOffset;
extern const sead::Vector3f RightOffset;
extern const int DelayFollowRotateFrame;  // retail default: 30 (@ 0x83f1fb44)
}  // namespace FairyEventWaitDefaults

pp::VisitResult FairyEventWait::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FairyEventWaitKeys::Key, m##Key, &FairyEventWait::m##Key##Override, \
                             Index, FairyEventWaitDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FairyEventWait, LeftOffset, 0);
    VISIT_FIELD(FairyEventWait, RightOffset, 1);
    VISIT_FIELD(FairyEventWait, DelayFollowRotateFrame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
