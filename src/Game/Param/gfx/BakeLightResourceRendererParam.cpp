#include "game/param/gfx/BakeLightResourceRendererParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::BakeLightResourceRendererParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) BakeLightResourceRendererParamKeys {
inline constexpr char IntensityScale[] = "IntensityScale";
inline constexpr char MinSourceRadius[] = "MinSourceRadius";
inline constexpr char MaxSourceRadius[] = "MaxSourceRadius";
inline constexpr char FarDistFadeRange[] = "FarDistFadeRange";
}  // namespace BakeLightResourceRendererParamKeys

namespace __attribute__((visibility("hidden"))) BakeLightResourceRendererParamDefaults {
extern const float IntensityScale;  // retail default: 1.0f (@ 0x83f27c94)
extern const float MinSourceRadius;  // retail default: 0.0f (@ 0x83f27c98)
extern const float MaxSourceRadius;  // retail default: 10.0f (@ 0x83f27c9c)
extern const float FarDistFadeRange;  // retail default: 10.0f (@ 0x83f27ca0)
}  // namespace BakeLightResourceRendererParamDefaults

pp::VisitResult BakeLightResourceRendererParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BakeLightResourceRendererParamKeys::Key, m##Key, &BakeLightResourceRendererParam::m##Key##Override, \
                             Index, BakeLightResourceRendererParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BakeLightResourceRendererParam, IntensityScale, 0);
    VISIT_FIELD(BakeLightResourceRendererParam, MinSourceRadius, 1);
    VISIT_FIELD(BakeLightResourceRendererParam, MaxSourceRadius, 2);
    VISIT_FIELD(BakeLightResourceRendererParam, FarDistFadeRange, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
