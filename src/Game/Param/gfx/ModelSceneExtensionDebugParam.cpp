#include "game/param/gfx/ModelSceneExtensionDebugParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::ModelSceneExtensionDebugParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::gfx::ModelSceneExtensionDebugParam>();
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelSceneExtensionDebugParamKeys {
inline constexpr char ModelViewerParam[] = "ModelViewerParam";
}  // namespace ModelSceneExtensionDebugParamKeys

namespace __attribute__((visibility("hidden"))) ModelSceneExtensionDebugParamDefaults {
extern const sead::SafeString ModelViewerParam;
}  // namespace ModelSceneExtensionDebugParamDefaults

pp::VisitResult ModelSceneExtensionDebugParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ModelSceneExtensionDebugParam>(this, ModelSceneExtensionDebugParamKeys::ModelViewerParam, mModelViewerParam,
            &ModelSceneExtensionDebugParam::mModelViewerParamOverride, 0, ModelSceneExtensionDebugParamDefaults::ModelViewerParam))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
