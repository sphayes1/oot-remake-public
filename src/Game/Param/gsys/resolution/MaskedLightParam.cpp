#include "game/param/gsys/MaskedLightParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) MaskedLightParamKeys {
inline constexpr char IsEnableShadow[] = "IsEnableShadow";
inline constexpr char IsEnablePCF[] = "IsEnablePCF";
inline constexpr char IsEnableShadowDepthClamp[] = "IsEnableShadowDepthClamp";
inline constexpr char EnableShadowCtx[] = "EnableShadowCtx";
inline constexpr char IsLightViewOverride[] = "IsLightViewOverride";
inline constexpr char LightViewTrans[] = "LightViewTrans";
inline constexpr char LightViewRotate[] = "LightViewRotate";
inline constexpr char IsLightProjOverride[] = "IsLightProjOverride";
inline constexpr char LightProjNear[] = "LightProjNear";
inline constexpr char LightProjFar[] = "LightProjFar";
inline constexpr char LightProjAspect[] = "LightProjAspect";
inline constexpr char LightProjFovy[] = "LightProjFovy";
}  // namespace MaskedLightParamKeys

pp::VisitResult MaskedLightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(MaskedLightParamKeys::IsEnableShadow, getIsEnableShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::IsEnablePCF, getIsEnablePCF()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::IsEnableShadowDepthClamp, getIsEnableShadowDepthClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::EnableShadowCtx, getEnableShadowCtx()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::IsLightViewOverride, getIsLightViewOverride()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightViewTrans, getLightViewTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightViewRotate, getLightViewRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::IsLightProjOverride, getIsLightProjOverride()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightProjNear, getLightProjNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightProjFar, getLightProjFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightProjAspect, getLightProjAspect()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedLightParamKeys::LightProjFovy, getLightProjFovy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
