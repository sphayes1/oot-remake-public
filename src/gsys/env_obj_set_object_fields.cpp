#include "gsys/EnvObjSetObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<gsys::EnvObjSetParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<gsys::EnvObjSetParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) EnvObjSetObjectFieldsKeys {
inline constexpr char AmbientLight[] = "AmbientLight";
inline constexpr char DirectionalLight[] = "DirectionalLight";
inline constexpr char HemisphereLight[] = "HemisphereLight";
inline constexpr char Fog[] = "Fog";
}  // namespace EnvObjSetObjectFieldsKeys

pp::VisitResult EnvObjSetObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EnvObjSetObjectFields;
    namespace keys = EnvObjSetObjectFieldsKeys;

    if (pp::registerObjectMember<EnvObjSetParam, true>(
            visitor, *this, keys::AmbientLight, &Self::mAmbientLight, &Self::mAmbientLightOverride, 1))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<EnvObjSetParam, false>(
            visitor, *this, keys::DirectionalLight, &Self::mDirectionalLight, &Self::mDirectionalLightOverride, 2))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<EnvObjSetParam, false>(
            visitor, *this, keys::HemisphereLight, &Self::mHemisphereLight, &Self::mHemisphereLightOverride, 3))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<EnvObjSetParam, false>(
            visitor, *this, keys::Fog, &Self::mFog, &Self::mFogOverride, 4))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
