#include "game/param/capture/CaptureLight.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureLight> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureLightKeys {
inline constexpr char Dir[] = "Dir";
inline constexpr char UseDirLightDetailSetting[] = "UseDirLightDetailSetting";
inline constexpr char DirectionalLightDiffuseColor[] = "DirectionalLightDiffuseColor";
inline constexpr char DirectionalLightIntensity[] = "DirectionalLightIntensity";
inline constexpr char UseHemiDetailSetting[] = "UseHemiDetailSetting";
inline constexpr char HemiSkyColor[] = "HemiSkyColor";
inline constexpr char HemiGroundColor[] = "HemiGroundColor";
inline constexpr char HemiIntensity[] = "HemiIntensity";
}  // namespace CaptureLightKeys

namespace __attribute__((visibility("hidden"))) CaptureLightDefaults {
extern const sead::Vector3f Dir;
extern const bool UseDirLightDetailSetting;  // retail default: false (@ 0x83f147a4)
extern const pp::Color4f DirectionalLightDiffuseColor;
extern const float DirectionalLightIntensity;  // retail default: 8.0f (@ 0x83f147b8)
extern const bool UseHemiDetailSetting;  // retail default: false (@ 0x83f147bc)
extern const pp::Color4f HemiSkyColor;
extern const pp::Color4f HemiGroundColor;
extern const float HemiIntensity;  // retail default: 1.0f (@ 0x83f147e0)
}  // namespace CaptureLightDefaults

pp::VisitResult CaptureLight::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureLightKeys::Key, m##Key, &CaptureLight::m##Key##Override, \
                             Index, CaptureLightDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureLight, Dir, 0);
    VISIT_FIELD(CaptureLight, UseDirLightDetailSetting, 1);
    VISIT_FIELD(CaptureLight, DirectionalLightDiffuseColor, 2);
    VISIT_FIELD(CaptureLight, DirectionalLightIntensity, 3);
    VISIT_FIELD(CaptureLight, UseHemiDetailSetting, 4);
    VISIT_FIELD(CaptureLight, HemiSkyColor, 5);
    VISIT_FIELD(CaptureLight, HemiGroundColor, 6);
    VISIT_FIELD(CaptureLight, HemiIntensity, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
