#include "game/param/gfx/VolumeFogAreaParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::VolumeFogAreaParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::gfx::VolumeFogAreaParamShapeTypeValue>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) VolumeFogAreaParamKeys {
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char ShapeGradientWidth[] = "ShapeGradientWidth";
inline constexpr char OverwriteNoiseParam[] = "OverwriteNoiseParam";
inline constexpr char EnableFog1[] = "EnableFog1";
inline constexpr char EnableFog2[] = "EnableFog2";
inline constexpr char IsBlendTypeMix[] = "IsBlendTypeMix";
inline constexpr char MainLightScale[] = "MainLightScale";
}  // namespace VolumeFogAreaParamKeys

namespace __attribute__((visibility("hidden"))) VolumeFogAreaParamDefaults {
extern const VolumeFogAreaParamShapeTypeValue ShapeType;
extern const float ShapeGradientWidth;  // retail default: 0.0f (@ 0x83f28344)
extern const bool OverwriteNoiseParam;  // retail default: false (@ 0x83f28348)
extern const bool EnableFog1;  // retail default: true (@ 0x83f28349)
extern const bool EnableFog2;  // retail default: false (@ 0x83f2834a)
extern const bool IsBlendTypeMix;  // retail default: false (@ 0x83f2834b)
extern const float MainLightScale;  // retail default: 1.0f (@ 0x83f2834c)
}  // namespace VolumeFogAreaParamDefaults

pp::VisitResult VolumeFogAreaParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, VolumeFogAreaParamKeys::Key, m##Key, &VolumeFogAreaParam::m##Key##Override, \
                             Index, VolumeFogAreaParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(VolumeFogAreaParam, ShapeType, 0);
    VISIT_FIELD(VolumeFogAreaParam, ShapeGradientWidth, 1);
    VISIT_FIELD(VolumeFogAreaParam, OverwriteNoiseParam, 2);
    VISIT_FIELD(VolumeFogAreaParam, EnableFog1, 4);
    VISIT_FIELD(VolumeFogAreaParam, EnableFog2, 6);
    VISIT_FIELD(VolumeFogAreaParam, IsBlendTypeMix, 8);
    VISIT_FIELD(VolumeFogAreaParam, MainLightScale, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
