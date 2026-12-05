#include "game/param/gsys/PointLightRigParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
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

pp::VisitResult PointLightRigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PointLightRigParamKeys::SpecularSize, getSpecularSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::IsGlare, getIsGlare()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareShape, getGlareShape()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareSize, getGlareSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareDirPower, getGlareDirPower()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareDir, getGlareDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareIntensity, getGlareIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::GlareDepthOfs, getGlareDepthOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(PointLightRigParamKeys::IsEnableShadow, getIsEnableShadow()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
