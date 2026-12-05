#include "game/param/scene/DungeonMgr.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonMgrKeys {
inline constexpr char IsNoTimer[] = "IsNoTimer";
}  // namespace DungeonMgrKeys

pp::VisitResult DungeonMgr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DungeonMgrKeys::IsNoTimer, getIsNoTimer()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
