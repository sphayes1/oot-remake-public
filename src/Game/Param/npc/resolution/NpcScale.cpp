#include "game/param/npc/NpcScale.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcScaleKeys {
inline constexpr char ActorScale[] = "ActorScale";
}  // namespace NpcScaleKeys

pp::VisitResult NpcScale::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(NpcScaleKeys::ActorScale, getActorScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
