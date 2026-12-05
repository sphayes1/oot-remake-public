#include "engine/sound/VolumeCheckerConfig.h"

namespace pp {
template <> struct ParamParent<engine::sound::VolumeCheckerConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::sound {

namespace __attribute__((visibility("hidden"))) VolumeCheckerConfigKeys {
inline constexpr char IsEnabledVolumeChecker[] = "IsEnabledVolumeChecker";
inline constexpr char IsEnabledTaskReport[] = "IsEnabledTaskReport";
inline constexpr char IsEnabledReportToAsset[] = "IsEnabledReportToAsset";
}  // namespace VolumeCheckerConfigKeys

namespace __attribute__((visibility("hidden"))) VolumeCheckerConfigDefaults {
extern const bool IsEnabledVolumeChecker;
extern const bool IsEnabledTaskReport;
extern const bool IsEnabledReportToAsset;
}  // namespace VolumeCheckerConfigDefaults

pp::VisitResult VolumeCheckerConfig::registerFields(pp::ParamVisitor& visitor) {
    using Self = VolumeCheckerConfig;
    namespace keys = VolumeCheckerConfigKeys;
    namespace defaults = VolumeCheckerConfigDefaults;

    if (visitor.field<Self>(this, keys::IsEnabledVolumeChecker, mIsEnabledVolumeChecker,
                            &Self::mIsEnabledVolumeCheckerOverride, 0, defaults::IsEnabledVolumeChecker)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsEnabledTaskReport, mIsEnabledTaskReport,
                            &Self::mIsEnabledTaskReportOverride, 1, defaults::IsEnabledTaskReport)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsEnabledReportToAsset, mIsEnabledReportToAsset,
                            &Self::mIsEnabledReportToAssetOverride, 2, defaults::IsEnabledReportToAsset)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::sound
