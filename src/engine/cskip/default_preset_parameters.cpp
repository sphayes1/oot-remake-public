#include "engine/cskip/DefaultPresetParameters.h"

namespace pp {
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

pp::VisitResult DefaultPresetParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    namespace keys = DefaultPresetParametersKeys;

    if (visitor.field(keys::ForbidPushJobSetting, getForbidPushJobSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableDefaultForbidPushJob, getDisableDefaultForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableForbidPushJobByArea, getDisableForbidPushJobByArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsOverwriteForbidPushJobDis, getIsOverwriteForbidPushJobDis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverwriteForbidPushJobDistance, getOverwriteForbidPushJobDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableSkipAll, getDisableSkipAll()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableSkipProc, getDisableSkipProc()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableSkipKinematics, getDisableSkipKinematics()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableSkipAppearance, getDisableSkipAppearance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableSkipXLink, getDisableSkipXLink()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisplayRadius, getDisplayRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::cskip
