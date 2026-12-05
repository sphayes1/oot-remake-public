#include "game/param/scene/SystemCullingMgr.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) SystemCullingMgrKeys {
inline constexpr char NewProperty00[] = "NewProperty00";
}  // namespace SystemCullingMgrKeys

pp::VisitResult SystemCullingMgr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SystemCullingMgrKeys::NewProperty00, getNewProperty00()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
