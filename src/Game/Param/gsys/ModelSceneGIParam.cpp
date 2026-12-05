#include "game/param/gsys/ModelSceneGIParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<gsys::ModelSceneGIParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<float>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelSceneGIParamKeys {
inline constexpr char LightPrePassDiffuseIntensity[] = "LightPrePassDiffuseIntensity";
inline constexpr char LightPrePassSpecularIntensity[] = "LightPrePassSpecularIntensity";
}

namespace __attribute__((visibility("hidden"))) ModelSceneGIParamDefaults {
extern const float LightPrePassDiffuseIntensity;  // retail default: 1.0f (@ 0x83f4aba8)
extern const float LightPrePassSpecularIntensity;  // retail default: 1.0f (@ 0x83f4abac)
}

pp::VisitResult ModelSceneGIParam::vfn_18(pp::ParamVisitor& visitor) {
    if (pp::visitRegisteredField<ModelSceneGIParam, true>(
            visitor, this, ModelSceneGIParamKeys::LightPrePassDiffuseIntensity, mLightPrePassDiffuseIntensity,
            &ModelSceneGIParam::mLightPrePassDiffuseIntensityOverride, 0, ModelSceneGIParamDefaults::LightPrePassDiffuseIntensity))
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<ModelSceneGIParam>(
            visitor, this, ModelSceneGIParamKeys::LightPrePassSpecularIntensity, mLightPrePassSpecularIntensity,
            &ModelSceneGIParam::mLightPrePassSpecularIntensityOverride, 1, ModelSceneGIParamDefaults::LightPrePassSpecularIntensity))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ModelSceneGIParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelSceneGIParamKeys::LightPrePassDiffuseIntensity, getLightPrePassDiffuseIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelSceneGIParamKeys::LightPrePassSpecularIntensity, getLightPrePassSpecularIntensity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
