#include "game/param/npc/NpcKokiriDekuTreeParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcKokiriDekuTreeParamKeys {
inline constexpr char OpendMouth_Child[] = "OpendMouth_Child";
inline constexpr char OpendMouth_Adult[] = "OpendMouth_Adult";
}  // namespace NpcKokiriDekuTreeParamKeys

pp::VisitResult NpcKokiriDekuTreeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(NpcKokiriDekuTreeParamKeys::OpendMouth_Child, getOpendMouth_Child()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiriDekuTreeParamKeys::OpendMouth_Adult, getOpendMouth_Adult()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
