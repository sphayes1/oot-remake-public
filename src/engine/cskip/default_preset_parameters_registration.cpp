#include "engine/cskip/DefaultPresetParameters.h"

namespace engine::cskip { class PresetParameters; }

namespace pp {
template <> struct ParamParent<engine::cskip::DefaultPresetParameters> { using Type = engine::cskip::PresetParameters; };
extern template class ParamClassInfo<engine::cskip::PresetParameters>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::cskip::ForbidPushJobSetting>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::cskip {

namespace __attribute__((visibility("hidden"))) DefaultPresetParametersKeys {
inline constexpr char ForbidPushJobSetting[] = "ForbidPushJobSetting";
inline constexpr char DisableDefaultForbidPushJob[] = "DisableDefaultForbidPushJob";
inline constexpr char DisableForbidPushJobByArea[] = "DisableForbidPushJobByArea";
inline constexpr char IsOverwriteForbidPushJobDis[] = "IsOverwriteForbidPushJobDis";
inline constexpr char OverwriteForbidPushJobDistance[] = "OverwriteForbidPushJobDistance";
inline constexpr char DisableSkipAll[] = "DisableSkipAll";
inline constexpr char DisableSkipProc[] = "DisableSkipProc";
inline constexpr char DisableSkipKinematics[] = "DisableSkipKinematics";
inline constexpr char DisableSkipAppearance[] = "DisableSkipAppearance";
inline constexpr char DisableSkipXLink[] = "DisableSkipXLink";
inline constexpr char DisplayRadius[] = "DisplayRadius";
}  // namespace DefaultPresetParametersKeys

namespace __attribute__((visibility("hidden"))) DefaultPresetParametersDefaults {
extern const ForbidPushJobSetting ForbidPushJobSetting;
extern const bool DisableDefaultForbidPushJob;
extern const bool DisableForbidPushJobByArea;
extern const bool IsOverwriteForbidPushJobDis;
extern const float OverwriteForbidPushJobDistance;
extern const bool DisableSkipAll;
extern const bool DisableSkipProc;
extern const bool DisableSkipKinematics;
extern const bool DisableSkipAppearance;
extern const bool DisableSkipXLink;
extern const float DisplayRadius;
}  // namespace DefaultPresetParametersDefaults

pp::VisitResult DefaultPresetParameters::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = DefaultPresetParameters;
    namespace keys = DefaultPresetParametersKeys;
    namespace defaults = DefaultPresetParametersDefaults;

    if (visitor.field<Self>(this, keys::ForbidPushJobSetting, mForbidPushJobSetting, &Self::mForbidPushJobSettingOverride,
                            0, defaults::ForbidPushJobSetting))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableDefaultForbidPushJob, mDisableDefaultForbidPushJob, &Self::mDisableDefaultForbidPushJobOverride,
                            1, defaults::DisableDefaultForbidPushJob))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableForbidPushJobByArea, mDisableForbidPushJobByArea, &Self::mDisableForbidPushJobByAreaOverride,
                            2, defaults::DisableForbidPushJobByArea))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsOverwriteForbidPushJobDis, mIsOverwriteForbidPushJobDis, &Self::mIsOverwriteForbidPushJobDisOverride,
                            3, defaults::IsOverwriteForbidPushJobDis))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::OverwriteForbidPushJobDistance, mOverwriteForbidPushJobDistance, &Self::mOverwriteForbidPushJobDistanceOverride,
                            4, defaults::OverwriteForbidPushJobDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableSkipAll, mDisableSkipAll, &Self::mDisableSkipAllOverride,
                            5, defaults::DisableSkipAll))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableSkipProc, mDisableSkipProc, &Self::mDisableSkipProcOverride,
                            6, defaults::DisableSkipProc))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableSkipKinematics, mDisableSkipKinematics, &Self::mDisableSkipKinematicsOverride,
                            7, defaults::DisableSkipKinematics))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableSkipAppearance, mDisableSkipAppearance, &Self::mDisableSkipAppearanceOverride,
                            8, defaults::DisableSkipAppearance))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisableSkipXLink, mDisableSkipXLink, &Self::mDisableSkipXLinkOverride,
                            9, defaults::DisableSkipXLink))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DisplayRadius, mDisplayRadius, &Self::mDisplayRadiusOverride,
                            10, defaults::DisplayRadius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::cskip
