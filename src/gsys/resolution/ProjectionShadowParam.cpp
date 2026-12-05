#include "game/param/gsys/ProjectionShadowParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ProjectionShadowParamKeys {
inline constexpr char ProjName[] = "ProjName";
inline constexpr char Density[] = "Density";
inline constexpr char DensityDrc[] = "DensityDrc";
inline constexpr char UseDensityDrc[] = "UseDensityDrc";
}  // namespace ProjectionShadowParamKeys

pp::VisitResult ProjectionShadowParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ProjectionShadowParamKeys::ProjName, getProjName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ProjectionShadowParamKeys::Density, getDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ProjectionShadowParamKeys::DensityDrc, getDensityDrc()))
        return pp::VisitResult::Stop;
    if (visitor.field(ProjectionShadowParamKeys::UseDensityDrc, getUseDensityDrc()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
