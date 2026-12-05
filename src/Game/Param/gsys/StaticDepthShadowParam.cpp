#include "game/param/gsys/StaticDepthShadowParam.h"

namespace pp {
template <> struct ParamParent<gsys::StaticDepthShadowParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) StaticDepthShadowParamKeys {
inline constexpr char LightName[] = "LightName";
}  // namespace StaticDepthShadowParamKeys

namespace __attribute__((visibility("hidden"))) StaticDepthShadowParamDefaults {
extern const sead::SafeString LightName;
}  // namespace StaticDepthShadowParamDefaults

pp::VisitResult StaticDepthShadowParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<StaticDepthShadowParam>(this, StaticDepthShadowParamKeys::LightName, mLightName,
            &StaticDepthShadowParam::mLightNameOverride, 0, StaticDepthShadowParamDefaults::LightName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
