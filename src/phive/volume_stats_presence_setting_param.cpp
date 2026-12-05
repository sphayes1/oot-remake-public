#include "phive/VolumeStatsPresenceSettingParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::VolumeStatsPresenceSettingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) VolumeStatsPresenceSettingParamKeys {
inline constexpr char GameData[] = "GameData";
inline constexpr char DefaultFlag[] = "DefaultFlag";
inline constexpr char IsCreatebpvsts[] = "IsCreatebpvsts";
inline constexpr char Abbreviation[] = "Abbreviation";
}  // namespace VolumeStatsPresenceSettingParamKeys

namespace __attribute__((visibility("hidden"))) VolumeStatsPresenceSettingParamDefaults {
extern const sead::SafeString GameData;
extern const bool DefaultFlag;
extern const bool IsCreatebpvsts;
extern const sead::SafeString Abbreviation;
}  // namespace VolumeStatsPresenceSettingParamDefaults

pp::VisitResult VolumeStatsPresenceSettingParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = VolumeStatsPresenceSettingParamFields;
    using pp::visitRegisteredField;
    namespace keys = VolumeStatsPresenceSettingParamKeys;
    namespace defaults = VolumeStatsPresenceSettingParamDefaults;

    if (visitRegisteredField<VolumeStatsPresenceSettingParam, true>(
            visitor, this, keys::GameData, mGameData, &Self::mGameDataOverride,
            0, defaults::GameData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeStatsPresenceSettingParam>(
            visitor, this, keys::DefaultFlag, mDefaultFlag, &Self::mDefaultFlagOverride,
            1, defaults::DefaultFlag)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeStatsPresenceSettingParam>(
            visitor, this, keys::IsCreatebpvsts, mIsCreatebpvsts, &Self::mIsCreatebpvstsOverride,
            2, defaults::IsCreatebpvsts)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeStatsPresenceSettingParam>(
            visitor, this, keys::Abbreviation, mAbbreviation, &Self::mAbbreviationOverride,
            3, defaults::Abbreviation)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
