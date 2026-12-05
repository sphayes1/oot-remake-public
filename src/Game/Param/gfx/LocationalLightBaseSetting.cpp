#include "game/param/gfx/LocationalLightBaseSetting.h"
#include "pp/ppGuardedParamType.h"

namespace game::gfx { class LocationalLightNameObjSetting; }

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightBaseSetting> { using Type = game::gfx::LocationalLightNameObjSetting; };
template <> struct ParamParent<game::gfx::LocationalLightNameObjSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<game::gfx::LocationalLightNameObjSetting>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightBaseSettingKeys {
inline constexpr char Name[] = "Name";
inline constexpr char IsUseColorTemperature[] = "IsUseColorTemperature";
inline constexpr char Color[] = "Color";
inline constexpr char ColorTemperature[] = "ColorTemperature";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char SourceRadius[] = "SourceRadius";
inline constexpr char IsEnableExposure[] = "IsEnableExposure";
inline constexpr char IsEnableFlickering[] = "IsEnableFlickering";
inline constexpr char FlickeringIntensityRate[] = "FlickeringIntensityRate";
inline constexpr char FlickeringSpeed[] = "FlickeringSpeed";
}  // namespace LocationalLightBaseSettingKeys

namespace __attribute__((visibility("hidden"))) LocationalLightBaseSettingDefaults {
extern const sead::SafeString Name;
extern const bool IsUseColorTemperature;  // retail default: false (@ 0x83f27ec4)
extern const pp::Color4f Color;
extern const float ColorTemperature;  // retail default: 6500.0f (@ 0x83f27ed8)
extern const float Intensity;  // retail default: 10.0f (@ 0x83f27edc)
extern const float SourceRadius;  // retail default: 0.3f (@ 0x83f27ee0)
extern const bool IsEnableExposure;  // retail default: true (@ 0x83f27ee4)
extern const bool IsEnableFlickering;  // retail default: false (@ 0x83f27ee5)
extern const float FlickeringIntensityRate;  // retail default: 0.0f (@ 0x83f27ee8)
extern const float FlickeringSpeed;  // retail default: 0.0f (@ 0x83f27eec)
}  // namespace LocationalLightBaseSettingDefaults

pp::VisitResult LocationalLightBaseSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (__is_same(Owner, LocationalLightNameObjSetting) && (Index == 0))>(visitor, this, LocationalLightBaseSettingKeys::Key, m##Key, &LocationalLightBaseSetting::m##Key##Override, \
                             Index, LocationalLightBaseSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightNameObjSetting, Name, 0);
    VISIT_FIELD(LocationalLightBaseSetting, IsUseColorTemperature, 0);
    VISIT_FIELD(LocationalLightBaseSetting, Color, 1);
    VISIT_FIELD(LocationalLightBaseSetting, ColorTemperature, 2);
    VISIT_FIELD(LocationalLightBaseSetting, Intensity, 3);
    VISIT_FIELD(LocationalLightBaseSetting, SourceRadius, 4);
    VISIT_FIELD(LocationalLightBaseSetting, IsEnableExposure, 5);
    VISIT_FIELD(LocationalLightBaseSetting, IsEnableFlickering, 6);
    VISIT_FIELD(LocationalLightBaseSetting, FlickeringIntensityRate, 7);
    VISIT_FIELD(LocationalLightBaseSetting, FlickeringSpeed, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
