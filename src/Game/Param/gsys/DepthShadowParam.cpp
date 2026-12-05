#include "game/param/gsys/DepthShadowParam.h"

namespace pp {
template <> struct ParamParent<gsys::DepthShadowParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) DepthShadowParamKeys {
inline constexpr char LightName[] = "LightName";
inline constexpr char LightType[] = "LightType";
}  // namespace DepthShadowParamKeys

namespace __attribute__((visibility("hidden"))) DepthShadowParamDefaults {
extern const sead::SafeString LightName;
extern const sead::SafeString LightType;
}  // namespace DepthShadowParamDefaults

pp::VisitResult DepthShadowParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DepthShadowParam>(this, DepthShadowParamKeys::LightName, mLightName,
            &DepthShadowParam::mLightNameOverride, 0, DepthShadowParamDefaults::LightName))
        return pp::VisitResult::Stop;
    if (visitor.field<DepthShadowParam>(this, DepthShadowParamKeys::LightType, mLightType,
            &DepthShadowParam::mLightTypeOverride, 1, DepthShadowParamDefaults::LightType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
