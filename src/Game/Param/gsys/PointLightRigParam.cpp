#include "game/param/gsys/PointLightRigParam.h"

namespace gsys { class LightRigBaseParam; }

namespace pp {
template <> struct ParamParent<gsys::PointLightRigParam> { using Type = gsys::LightRigBaseParam; };
extern template class ParamClassInfo<gsys::LightRigBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) PointLightRigParamKeys {
inline constexpr char SpecularSize[] = "SpecularSize";
inline constexpr char IsGlare[] = "IsGlare";
inline constexpr char GlareShape[] = "GlareShape";
inline constexpr char GlareSize[] = "GlareSize";
inline constexpr char GlareDirPower[] = "GlareDirPower";
inline constexpr char GlareDir[] = "GlareDir";
inline constexpr char GlareIntensity[] = "GlareIntensity";
inline constexpr char GlareDepthOfs[] = "GlareDepthOfs";
inline constexpr char IsEnableShadow[] = "IsEnableShadow";
}  // namespace PointLightRigParamKeys

namespace __attribute__((visibility("hidden"))) PointLightRigParamDefaults {
extern const float SpecularSize;  // retail default: 0.0f (@ 0x83f4ac1c)
extern const bool IsGlare;  // retail default: false (@ 0x83f4ac20)
extern const int GlareShape;  // retail default: 0 (@ 0x83f4ac24)
extern const float GlareSize;  // retail default: 1.0f (@ 0x83f4ac28)
extern const float GlareDirPower;  // retail default: 0.0f (@ 0x83f4ac2c)
extern const sead::Vector3f GlareDir;
extern const float GlareIntensity;  // retail default: 1.0f (@ 0x83f4ac3c)
extern const float GlareDepthOfs;  // retail default: 0.0f (@ 0x83f4ac40)
extern const bool IsEnableShadow;  // retail default: false (@ 0x83f4ac44)
}  // namespace PointLightRigParamDefaults

pp::VisitResult PointLightRigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PointLightRigParamKeys::Key, m##Key, &PointLightRigParam::m##Key##Override, \
                             Index, PointLightRigParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PointLightRigParam, SpecularSize, 0);
    VISIT_FIELD(PointLightRigParam, IsGlare, 1);
    VISIT_FIELD(PointLightRigParam, GlareShape, 2);
    VISIT_FIELD(PointLightRigParam, GlareSize, 3);
    VISIT_FIELD(PointLightRigParam, GlareDirPower, 4);
    VISIT_FIELD(PointLightRigParam, GlareDir, 5);
    VISIT_FIELD(PointLightRigParam, GlareIntensity, 6);
    VISIT_FIELD(PointLightRigParam, GlareDepthOfs, 7);
    VISIT_FIELD(PointLightRigParam, IsEnableShadow, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
