#include "game/param/gsys/ProjectionShadowParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace agl { class ProjectionShadowParam; }

namespace pp {
template <> struct ParamParent<gsys::ProjectionShadowParam> { using Type = agl::ProjectionShadowParam; };
extern template class ParamClassInfo<agl::ProjectionShadowParam>;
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

namespace __attribute__((visibility("hidden"))) ProjectionShadowParamDefaults {
extern const sead::SafeString ProjName;
extern const float Density;  // retail default: 1.0f (@ 0x83f4ac48)
extern const float DensityDrc;  // retail default: 1.0f (@ 0x83f4ac4c)
extern const bool UseDensityDrc;  // retail default: false (@ 0x83f4ac50)
}  // namespace ProjectionShadowParamDefaults

pp::VisitResult ProjectionShadowParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ProjectionShadowParamKeys::Key, m##Key, &ProjectionShadowParam::m##Key##Override, \
                             Index, ProjectionShadowParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ProjectionShadowParam, ProjName, 0);
    VISIT_FIELD(ProjectionShadowParam, Density, 1);
    VISIT_FIELD(ProjectionShadowParam, DensityDrc, 2);
    VISIT_FIELD(ProjectionShadowParam, UseDensityDrc, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
