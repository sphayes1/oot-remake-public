#include "game/param/gsys/MaskedLightParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<gsys::MaskedLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) MaskedLightParamDefaults {
extern const bool IsEnableShadow;  // retail default: true (@ 0x83f4a616)
extern const bool IsEnablePCF;  // retail default: false (@ 0x83f4a617)
extern const bool IsEnableShadowDepthClamp;  // retail default: false (@ 0x83f4a618)
extern const int EnableShadowCtx;  // retail default: 255 (@ 0x83f4a61c)
extern const bool IsLightViewOverride;  // retail default: false (@ 0x83f4a620)
extern const sead::Vector3f LightViewTrans;
extern const sead::Vector3f LightViewRotate;
extern const bool IsLightProjOverride;  // retail default: false (@ 0x83f4a63c)
extern const float LightProjNear;  // retail default: 0.1f (@ 0x83f4a640)
extern const float LightProjFar;  // retail default: 10.0f (@ 0x83f4a644)
extern const float LightProjAspect;  // retail default: 1.0f (@ 0x83f4a648)
extern const float LightProjFovy;  // retail default: 0.6f (@ 0x83f4a64c)
}  // namespace MaskedLightParamDefaults

pp::VisitResult MaskedLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MaskedLightParamKeys::Key, m##Key, &MaskedLightParam::m##Key##Override, \
                             Index, MaskedLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MaskedLightParam, IsEnableShadow, 0);
    VISIT_FIELD(MaskedLightParam, IsEnablePCF, 1);
    VISIT_FIELD(MaskedLightParam, IsEnableShadowDepthClamp, 2);
    VISIT_FIELD(MaskedLightParam, EnableShadowCtx, 3);
    VISIT_FIELD(MaskedLightParam, IsLightViewOverride, 4);
    VISIT_FIELD(MaskedLightParam, LightViewTrans, 5);
    VISIT_FIELD(MaskedLightParam, LightViewRotate, 6);
    VISIT_FIELD(MaskedLightParam, IsLightProjOverride, 7);
    VISIT_FIELD(MaskedLightParam, LightProjNear, 8);
    VISIT_FIELD(MaskedLightParam, LightProjFar, 9);
    VISIT_FIELD(MaskedLightParam, LightProjAspect, 10);
    VISIT_FIELD(MaskedLightParam, LightProjFovy, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
