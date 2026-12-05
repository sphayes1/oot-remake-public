#include "game/param/ui/MapCaptureLightParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MapCaptureLightParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapCaptureLightParamKeys {
inline constexpr char IsObjectSettingORForceOn[] = "IsObjectSettingORForceOn";
inline constexpr char DirectionalLightIntensity[] = "DirectionalLightIntensity";
inline constexpr char DirEditLatLongX[] = "DirEditLatLongX";
inline constexpr char DirEditLatLongY[] = "DirEditLatLongY";
inline constexpr char IsVisualizeMode_DiffuseDirect[] = "IsVisualizeMode_DiffuseDirect";
inline constexpr char IsVisualizeMode_DiffuseAmbient[] = "IsVisualizeMode_DiffuseAmbient";
inline constexpr char IsOverwriteExposure[] = "IsOverwriteExposure";
inline constexpr char OverwriteExposure[] = "OverwriteExposure";
}  // namespace MapCaptureLightParamKeys

namespace __attribute__((visibility("hidden"))) MapCaptureLightParamDefaults {
extern const bool IsObjectSettingORForceOn;  // retail default: true (@ 0x83f21b08)
extern const float DirectionalLightIntensity;  // retail default: 1.0f (@ 0x83f21b0c)
extern const float DirEditLatLongX;  // retail default: 100.0f (@ 0x83f21b10)
extern const float DirEditLatLongY;  // retail default: 85.0f (@ 0x83f21b14)
extern const bool IsVisualizeMode_DiffuseDirect;  // retail default: false (@ 0x83f21b18)
extern const bool IsVisualizeMode_DiffuseAmbient;  // retail default: false (@ 0x83f21b19)
extern const bool IsOverwriteExposure;  // retail default: true (@ 0x83f21b1a)
extern const float OverwriteExposure;  // retail default: 3.5f (@ 0x83f21b1c)
}  // namespace MapCaptureLightParamDefaults

pp::VisitResult MapCaptureLightParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MapCaptureLightParamKeys::Key, m##Key, &MapCaptureLightParam::m##Key##Override, \
                             Index, MapCaptureLightParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MapCaptureLightParam, IsObjectSettingORForceOn, 0);
    VISIT_FIELD(MapCaptureLightParam, DirectionalLightIntensity, 1);
    VISIT_FIELD(MapCaptureLightParam, DirEditLatLongX, 2);
    VISIT_FIELD(MapCaptureLightParam, DirEditLatLongY, 3);
    VISIT_FIELD(MapCaptureLightParam, IsVisualizeMode_DiffuseDirect, 4);
    VISIT_FIELD(MapCaptureLightParam, IsVisualizeMode_DiffuseAmbient, 5);
    VISIT_FIELD(MapCaptureLightParam, IsOverwriteExposure, 6);
    VISIT_FIELD(MapCaptureLightParam, OverwriteExposure, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
