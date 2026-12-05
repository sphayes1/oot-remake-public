#include "game/param/scene/ModelViewer.h"

namespace pp {
template <> struct ParamParent<game::scene::ModelViewer> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::scene::ModelViewer>();
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) ModelViewerKeys {
inline constexpr char InitHdriIndex[] = "InitHdriIndex";
}  // namespace ModelViewerKeys

namespace __attribute__((visibility("hidden"))) ModelViewerDefaults {
extern const int InitHdriIndex;  // retail default: 0 (@ 0x83f2d378)
}  // namespace ModelViewerDefaults

pp::VisitResult ModelViewer::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ModelViewer>(this, ModelViewerKeys::InitHdriIndex, mInitHdriIndex,
            &ModelViewer::mInitHdriIndexOverride, 0, ModelViewerDefaults::InitHdriIndex))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
