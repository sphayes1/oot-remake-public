#include "game/param/gfx/ModelSceneExtensionDebugParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelSceneExtensionDebugParamKeys {
inline constexpr char ModelViewerParam[] = "ModelViewerParam";
}  // namespace ModelSceneExtensionDebugParamKeys

pp::VisitResult ModelSceneExtensionDebugParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelSceneExtensionDebugParamKeys::ModelViewerParam, getModelViewerParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
