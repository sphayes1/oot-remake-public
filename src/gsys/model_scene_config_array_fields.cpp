#include "gsys/ModelSceneConfigArrayFields.h"

namespace pp {
template <> struct ParamParent<gsys::ModelSceneConfigParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelSceneConfigArrayFieldsKeys {
extern const char DepthShadowClipPlane0[];
extern const char DepthShadowClipPlane1[];
extern const char DepthShadowClipPlane2[];
extern const char DepthShadowClipPlane3[];
extern const char EnvObjSetTemplates[];
}  // namespace ModelSceneConfigArrayFieldsKeys

pp::VisitResult ModelSceneConfigArrayFields::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = ModelSceneConfigArrayFieldsKeys;

    using Self = ModelSceneConfigArrayFields;
    if (visitor.field<gsys::ModelSceneConfigParam>(
            this, keys::DepthShadowClipPlane0, 81, &Self::mDepthShadowClipPlane0Override,
            &Self::mDepthShadowClipPlane0))
        return pp::VisitResult::Stop;
    if (visitor.field<gsys::ModelSceneConfigParam>(
            this, keys::DepthShadowClipPlane1, 82, &Self::mDepthShadowClipPlane1Override,
            &Self::mDepthShadowClipPlane1))
        return pp::VisitResult::Stop;
    if (visitor.field<gsys::ModelSceneConfigParam>(
            this, keys::DepthShadowClipPlane2, 83, &Self::mDepthShadowClipPlane2Override,
            &Self::mDepthShadowClipPlane2))
        return pp::VisitResult::Stop;
    if (visitor.field<gsys::ModelSceneConfigParam>(
            this, keys::DepthShadowClipPlane3, 84, &Self::mDepthShadowClipPlane3Override,
            &Self::mDepthShadowClipPlane3))
        return pp::VisitResult::Stop;
    if (visitor.field<gsys::ModelSceneConfigParam>(
            this, keys::EnvObjSetTemplates, 341, &Self::mEnvObjSetTemplatesOverride,
            &Self::mEnvObjSetTemplates))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
