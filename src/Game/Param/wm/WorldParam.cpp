#include "game/param/wm/WorldParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::WorldParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::wm::WorldParamWeatherEffectNormalValue>;
extern template class TypedParam<game::wm::WorldParamWorldTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) WorldParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char WorldType[] = "WorldType";
inline constexpr char BasePalette_Bluesky[] = "BasePalette_Bluesky";
inline constexpr char BasePalette_Cloudy[] = "BasePalette_Cloudy";
inline constexpr char WeatherEffectNormal[] = "WeatherEffectNormal";
inline constexpr char IndoorFixedEnvPalette[] = "IndoorFixedEnvPalette";
inline constexpr char AreaUniquePalette[] = "AreaUniquePalette";
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char MinWindSpeed[] = "MinWindSpeed";
inline constexpr char IsFixedWindDir[] = "IsFixedWindDir";
inline constexpr char FixedWindDirAzimuth[] = "FixedWindDirAzimuth";
inline constexpr char FixedWindDirElevation[] = "FixedWindDirElevation";
inline constexpr char WindDirLerpRatio[] = "WindDirLerpRatio";
inline constexpr char WindStateResetTimingHour[] = "WindStateResetTimingHour";
inline constexpr char DefaultEnvPalette[] = "DefaultEnvPalette";
inline constexpr char DofParam[] = "DofParam";
inline constexpr char IsSolarMotion[] = "IsSolarMotion";
inline constexpr char SunRiseAzimuth[] = "SunRiseAzimuth";
inline constexpr char SunElevation[] = "SunElevation";
inline constexpr char MoonElevation[] = "MoonElevation";
inline constexpr char MainLightMinElevation[] = "MainLightMinElevation";
inline constexpr char SkyScatterLightMinElevation[] = "SkyScatterLightMinElevation";
inline constexpr char SunMotionModify[] = "SunMotionModify";
inline constexpr char MoonMotionModify[] = "MoonMotionModify";
inline constexpr char MainLightAzimuth[] = "MainLightAzimuth";
inline constexpr char MainLightElevation[] = "MainLightElevation";
inline constexpr char SunriseHoure[] = "SunriseHoure";
inline constexpr char SunriseMin[] = "SunriseMin";
inline constexpr char SunsetHoure[] = "SunsetHoure";
inline constexpr char SunsetMin[] = "SunsetMin";
inline constexpr char IsExistSunMoon[] = "IsExistSunMoon";
inline constexpr char SunMoonDist[] = "SunMoonDist";
inline constexpr char SunSize[] = "SunSize";
inline constexpr char MoonSize[] = "MoonSize";
inline constexpr char CloudShadowOnOff[] = "CloudShadowOnOff";
inline constexpr char VolumeFogStartDistance[] = "VolumeFogStartDistance";
inline constexpr char VolumeFogEndDistance[] = "VolumeFogEndDistance";
inline constexpr char VolumeFogEnableNoise[] = "VolumeFogEnableNoise";
inline constexpr char StaticDepthShadowGaussianNum[] = "StaticDepthShadowGaussianNum";
inline constexpr char StaticDepthShadowClampMin[] = "StaticDepthShadowClampMin";
inline constexpr char StaticDepthShadowClampMax[] = "StaticDepthShadowClampMax";
inline constexpr char AltitudeOffset[] = "AltitudeOffset";
inline constexpr char PostfxViewDirYOffset[] = "PostfxViewDirYOffset";
inline constexpr char PostfxZenithAngleScale[] = "PostfxZenithAngleScale";
inline constexpr char VolumeFogResScaleConsole[] = "VolumeFogResScaleConsole";
inline constexpr char VolumeFogResScaleHandheld[] = "VolumeFogResScaleHandheld";
inline constexpr char VolumeFogEnableConstantZPow[] = "VolumeFogEnableConstantZPow";
inline constexpr char VolumeFogConstantZPow[] = "VolumeFogConstantZPow";
}  // namespace WorldParamKeys

namespace __attribute__((visibility("hidden"))) WorldParamDefaults {
extern const sead::SafeString Name;
extern const WorldParamWorldTypeValue WorldType;
extern const sead::SafeString BasePalette_Bluesky;
extern const sead::SafeString BasePalette_Cloudy;
extern const WorldParamWeatherEffectNormalValue WeatherEffectNormal;
extern const sead::SafeString IndoorFixedEnvPalette;
extern const sead::SafeString AreaUniquePalette;
extern const float MaxWindSpeed;  // retail default: 7.5f (@ 0x83f38240)
extern const float MinWindSpeed;  // retail default: 0.0f (@ 0x83f38244)
extern const bool IsFixedWindDir;  // retail default: false (@ 0x83f38248)
extern const float FixedWindDirAzimuth;  // retail default: 0.0f (@ 0x83f3824c)
extern const float FixedWindDirElevation;  // retail default: 0.0f (@ 0x83f38250)
extern const float WindDirLerpRatio;  // retail default: 0.5f (@ 0x83f38254)
extern const int WindStateResetTimingHour;  // retail default: 2 (@ 0x83f38258)
extern const sead::SafeString DefaultEnvPalette;
extern const sead::SafeString DofParam;
extern const bool IsSolarMotion;  // retail default: false (@ 0x83f3825c)
extern const float SunRiseAzimuth;  // retail default: 90.0f (@ 0x83f38260)
extern const float SunElevation;  // retail default: 42.47f (@ 0x83f38264)
extern const float MoonElevation;  // retail default: 47.5f (@ 0x83f38268)
extern const float MainLightMinElevation;  // retail default: 31.67f (@ 0x83f3826c)
extern const float SkyScatterLightMinElevation;  // retail default: -90.0f (@ 0x83f38270)
extern const float SunMotionModify;  // retail default: 1.487f (@ 0x83f38274)
extern const float MoonMotionModify;  // retail default: 1.0f (@ 0x83f38278)
extern const float MainLightAzimuth;  // retail default: 0.0f (@ 0x83f3827c)
extern const float MainLightElevation;  // retail default: 65.0f (@ 0x83f38280)
extern const int SunriseHoure;  // retail default: 4 (@ 0x83f38284)
extern const int SunriseMin;  // retail default: 0 (@ 0x83f38288)
extern const int SunsetHoure;  // retail default: 21 (@ 0x83f3828c)
extern const int SunsetMin;  // retail default: 0 (@ 0x83f38290)
extern const bool IsExistSunMoon;  // retail default: false (@ 0x83f38294)
extern const float SunMoonDist;  // retail default: 23000.0f (@ 0x83f38298)
extern const float SunSize;  // retail default: 1800.0f (@ 0x83f3829c)
extern const float MoonSize;  // retail default: 2400.0f (@ 0x83f382a0)
extern const bool CloudShadowOnOff;  // retail default: false (@ 0x83f382a4)
extern const float VolumeFogStartDistance;  // retail default: 1.0f (@ 0x83f382a8)
extern const float VolumeFogEndDistance;  // retail default: 200.0f (@ 0x83f382ac)
extern const bool VolumeFogEnableNoise;  // retail default: false (@ 0x83f382b0)
extern const int StaticDepthShadowGaussianNum;  // retail default: 4 (@ 0x83f382b4)
extern const float StaticDepthShadowClampMin;  // retail default: 0.0f (@ 0x83f382b8)
extern const float StaticDepthShadowClampMax;  // retail default: 0.05f (@ 0x83f382bc)
extern const float AltitudeOffset;  // retail default: 0.0f (@ 0x83f382c0)
extern const float PostfxViewDirYOffset;  // retail default: 0.0f (@ 0x83f382c4)
extern const float PostfxZenithAngleScale;  // retail default: 1.0f (@ 0x83f382c8)
extern const sead::Vector3f VolumeFogResScaleConsole;
extern const sead::Vector3f VolumeFogResScaleHandheld;
extern const bool VolumeFogEnableConstantZPow;  // retail default: false (@ 0x83f382e4)
extern const float VolumeFogConstantZPow;  // retail default: 1.0f (@ 0x83f382e8)
}  // namespace WorldParamDefaults

pp::VisitResult WorldParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, WorldParamKeys::Key, m##Key, &WorldParam::m##Key##Override, \
                             Index, WorldParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WorldParam, Name, 0);
    VISIT_FIELD(WorldParam, WorldType, 1);
    VISIT_FIELD(WorldParam, BasePalette_Bluesky, 2);
    VISIT_FIELD(WorldParam, BasePalette_Cloudy, 3);
    VISIT_FIELD(WorldParam, WeatherEffectNormal, 6);
    VISIT_FIELD(WorldParam, IndoorFixedEnvPalette, 8);
    VISIT_FIELD(WorldParam, AreaUniquePalette, 9);
    VISIT_FIELD(WorldParam, MaxWindSpeed, 10);
    VISIT_FIELD(WorldParam, MinWindSpeed, 11);
    VISIT_FIELD(WorldParam, IsFixedWindDir, 12);
    VISIT_FIELD(WorldParam, FixedWindDirAzimuth, 13);
    VISIT_FIELD(WorldParam, FixedWindDirElevation, 14);
    VISIT_FIELD(WorldParam, WindDirLerpRatio, 15);
    VISIT_FIELD(WorldParam, WindStateResetTimingHour, 16);
    VISIT_FIELD(WorldParam, DefaultEnvPalette, 17);
    VISIT_FIELD(WorldParam, DofParam, 18);
    VISIT_FIELD(WorldParam, IsSolarMotion, 19);
    VISIT_FIELD(WorldParam, SunRiseAzimuth, 20);
    VISIT_FIELD(WorldParam, SunElevation, 21);
    VISIT_FIELD(WorldParam, MoonElevation, 22);
    VISIT_FIELD(WorldParam, MainLightMinElevation, 23);
    VISIT_FIELD(WorldParam, SkyScatterLightMinElevation, 24);
    VISIT_FIELD(WorldParam, SunMotionModify, 25);
    VISIT_FIELD(WorldParam, MoonMotionModify, 26);
    VISIT_FIELD(WorldParam, MainLightAzimuth, 27);
    VISIT_FIELD(WorldParam, MainLightElevation, 28);
    VISIT_FIELD(WorldParam, SunriseHoure, 29);
    VISIT_FIELD(WorldParam, SunriseMin, 30);
    VISIT_FIELD(WorldParam, SunsetHoure, 31);
    VISIT_FIELD(WorldParam, SunsetMin, 32);
    VISIT_FIELD(WorldParam, IsExistSunMoon, 33);
    VISIT_FIELD(WorldParam, SunMoonDist, 34);
    VISIT_FIELD(WorldParam, SunSize, 35);
    VISIT_FIELD(WorldParam, MoonSize, 36);
    VISIT_FIELD(WorldParam, CloudShadowOnOff, 37);
    VISIT_FIELD(WorldParam, VolumeFogStartDistance, 38);
    VISIT_FIELD(WorldParam, VolumeFogEndDistance, 39);
    VISIT_FIELD(WorldParam, VolumeFogEnableNoise, 40);
    VISIT_FIELD(WorldParam, StaticDepthShadowGaussianNum, 42);
    VISIT_FIELD(WorldParam, StaticDepthShadowClampMin, 43);
    VISIT_FIELD(WorldParam, StaticDepthShadowClampMax, 44);
    VISIT_FIELD(WorldParam, AltitudeOffset, 45);
    VISIT_FIELD(WorldParam, PostfxViewDirYOffset, 46);
    VISIT_FIELD(WorldParam, PostfxZenithAngleScale, 47);
    VISIT_FIELD(WorldParam, VolumeFogResScaleConsole, 48);
    VISIT_FIELD(WorldParam, VolumeFogResScaleHandheld, 49);
    VISIT_FIELD(WorldParam, VolumeFogEnableConstantZPow, 50);
    VISIT_FIELD(WorldParam, VolumeFogConstantZPow, 51);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
