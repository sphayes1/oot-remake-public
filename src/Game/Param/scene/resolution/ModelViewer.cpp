#include "game/param/scene/ModelViewer.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) ModelViewerKeys {
inline constexpr char InitHdriIndex[] = "InitHdriIndex";
}  // namespace ModelViewerKeys

pp::VisitResult ModelViewer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelViewerKeys::InitHdriIndex, getInitHdriIndex()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
