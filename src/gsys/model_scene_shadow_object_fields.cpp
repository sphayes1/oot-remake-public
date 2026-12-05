#include "gsys/ModelSceneShadowObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<gsys::ModelSceneShadowParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<gsys::ModelSceneShadowParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelSceneShadowObjectFieldsKeys {
inline constexpr char DepthShadow[] = "DepthShadow";
inline constexpr char StaticDepthShadow[] = "StaticDepthShadow";
inline constexpr char SSAO[] = "SSAO";
inline constexpr char ProjectionShadow[] = "ProjectionShadow";
}  // namespace ModelSceneShadowObjectFieldsKeys

pp::VisitResult ModelSceneShadowObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ModelSceneShadowObjectFields;
    namespace keys = ModelSceneShadowObjectFieldsKeys;

    if (pp::registerObjectMember<ModelSceneShadowParam, true>(
            visitor, *this, keys::DepthShadow, &Self::mDepthShadow, &Self::mDepthShadowOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ModelSceneShadowParam, false>(
            visitor, *this, keys::StaticDepthShadow, &Self::mStaticDepthShadow, &Self::mStaticDepthShadowOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ModelSceneShadowParam, false>(
            visitor, *this, keys::SSAO, &Self::mSSAO, &Self::mSSAOOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ModelSceneShadowParam, false>(
            visitor, *this, keys::ProjectionShadow, &Self::mProjectionShadow, &Self::mProjectionShadowOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
