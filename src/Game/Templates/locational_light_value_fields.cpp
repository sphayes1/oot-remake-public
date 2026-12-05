#include "game/gfx/gameLocationalLightValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] LocationalLightAmplifierSettingKeys {
inline constexpr char kRot[] = "Rot";
inline constexpr char kScale[] = "Scale";
inline constexpr char kInitAmplifyCoef[] = "InitAmplifyCoef";
inline constexpr char kStartChangeDist[] = "StartChangeDist";
inline constexpr char kEndShangeDist[] = "EndShangeDist";
}  // namespace LocationalLightAmplifierSettingKeys

pp::VisitResult LocationalLightAmplifierSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightNameObjSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightAmplifierSetting;
    namespace keys = LocationalLightAmplifierSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRot>{keys::kRot},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getInitAmplifyCoef>{keys::kInitAmplifyCoef},
        pp::ValueField<&Self::getStartChangeDist>{keys::kStartChangeDist},
        pp::ValueField<&Self::getEndShangeDist>{keys::kEndShangeDist});
}

namespace [[gnu::visibility("hidden")]] LocationalLightRigAmplifierSettingKeys {
inline constexpr char kRot[] = "Rot";
inline constexpr char kScale[] = "Scale";
inline constexpr char kInitAmplifyCoef[] = "InitAmplifyCoef";
inline constexpr char kStartChangeDist[] = "StartChangeDist";
inline constexpr char kEndChangeDist[] = "EndChangeDist";
}  // namespace LocationalLightRigAmplifierSettingKeys

pp::VisitResult LocationalLightRigAmplifierSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightRigPointSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightRigAmplifierSetting;
    namespace keys = LocationalLightRigAmplifierSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRot>{keys::kRot},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getInitAmplifyCoef>{keys::kInitAmplifyCoef},
        pp::ValueField<&Self::getStartChangeDist>{keys::kStartChangeDist},
        pp::ValueField<&Self::getEndChangeDist>{keys::kEndChangeDist});
}

namespace [[gnu::visibility("hidden")]] LocationalLightRigSpotSettingKeys {
inline constexpr char kInnerAngle[] = "InnerAngle";
inline constexpr char kOuterAngle[] = "OuterAngle";
inline constexpr char kLongitude[] = "Longitude";
inline constexpr char kLatitude[] = "Latitude";
inline constexpr char kSourceAttenuationDistance[] = "SourceAttenuationDistance";
}  // namespace LocationalLightRigSpotSettingKeys

pp::VisitResult LocationalLightRigSpotSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightRigPointSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightRigSpotSetting;
    namespace keys = LocationalLightRigSpotSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getInnerAngle>{keys::kInnerAngle},
        pp::ValueField<&Self::getOuterAngle>{keys::kOuterAngle},
        pp::ValueField<&Self::getLongitude>{keys::kLongitude},
        pp::ValueField<&Self::getLatitude>{keys::kLatitude},
        pp::ValueField<&Self::getSourceAttenuationDistance>{keys::kSourceAttenuationDistance});
}

namespace [[gnu::visibility("hidden")]] LocationalLightSpotSettingKeys {
inline constexpr char kInnerAngle[] = "InnerAngle";
inline constexpr char kOuterAngle[] = "OuterAngle";
inline constexpr char kSourceAttenuationDistance[] = "SourceAttenuationDistance";
}  // namespace LocationalLightSpotSettingKeys

pp::VisitResult LocationalLightSpotSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightBaseSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightSpotSetting;
    namespace keys = LocationalLightSpotSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getInnerAngle>{keys::kInnerAngle},
        pp::ValueField<&Self::getOuterAngle>{keys::kOuterAngle},
        pp::ValueField<&Self::getSourceAttenuationDistance>{keys::kSourceAttenuationDistance});
}

namespace [[gnu::visibility("hidden")]] LocationalLightBaseSettingKeys {
inline constexpr char kIsUseColorTemperature[] = "IsUseColorTemperature";
inline constexpr char kColor[] = "Color";
inline constexpr char kColorTemperature[] = "ColorTemperature";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kSourceRadius[] = "SourceRadius";
inline constexpr char kIsEnableExposure[] = "IsEnableExposure";
inline constexpr char kIsEnableFlickering[] = "IsEnableFlickering";
inline constexpr char kFlickeringIntensityRate[] = "FlickeringIntensityRate";
inline constexpr char kFlickeringSpeed[] = "FlickeringSpeed";
}  // namespace LocationalLightBaseSettingKeys

pp::VisitResult LocationalLightBaseSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightNameObjSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightBaseSetting;
    namespace keys = LocationalLightBaseSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsUseColorTemperature>{keys::kIsUseColorTemperature},
        pp::ValueField<&Self::getColor>{keys::kColor},
        pp::ValueField<&Self::getColorTemperature>{keys::kColorTemperature},
        pp::ValueField<&Self::getIntensity>{keys::kIntensity},
        pp::ValueField<&Self::getSourceRadius>{keys::kSourceRadius},
        pp::ValueField<&Self::getIsEnableExposure>{keys::kIsEnableExposure},
        pp::ValueField<&Self::getIsEnableFlickering>{keys::kIsEnableFlickering},
        pp::ValueField<&Self::getFlickeringIntensityRate>{keys::kFlickeringIntensityRate},
        pp::ValueField<&Self::getFlickeringSpeed>{keys::kFlickeringSpeed});
}

namespace [[gnu::visibility("hidden")]] LocationalLightRigPointSettingKeys {
inline constexpr char kIsEnable[] = "IsEnable";
inline constexpr char kPositionOffset[] = "PositionOffset";
inline constexpr char kIsValidVolumeFog[] = "IsValidVolumeFog";
inline constexpr char kIsUseTimeTalbe[] = "IsUseTimeTalbe";
}  // namespace LocationalLightRigPointSettingKeys

pp::VisitResult LocationalLightRigPointSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            LocationalLightPointSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LocationalLightRigPointSetting;
    namespace keys = LocationalLightRigPointSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsEnable>{keys::kIsEnable},
        pp::ValueField<&Self::getPositionOffset>{keys::kPositionOffset},
        pp::ValueField<&Self::getIsValidVolumeFog>{keys::kIsValidVolumeFog},
        pp::ValueField<&Self::getIsUseTimeTalbe>{keys::kIsUseTimeTalbe});
}

}  // namespace game::gfx
