#include "engine/component/AnimationResource.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::AnimationResource> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) AnimationResourceKeys {
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char IsRetarget[] = "IsRetarget";
inline constexpr char RetargetModel[] = "RetargetModel";
inline constexpr char IgnoreRetargetRate[] = "IgnoreRetargetRate";
}  // namespace AnimationResourceKeys

namespace __attribute__((visibility("hidden"))) AnimationResourceDefaults {
extern const sead::SafeString ModelProjectName;
extern const bool IsRetarget;
extern const sead::SafeString RetargetModel;
extern const bool IgnoreRetargetRate;
}  // namespace AnimationResourceDefaults

pp::VisitResult AnimationResourceFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = AnimationResourceFields;
    using pp::visitRegisteredField;
    namespace keys = AnimationResourceKeys;
    namespace defaults = AnimationResourceDefaults;

    if (visitRegisteredField<AnimationResource, true>(
            visitor, this, keys::ModelProjectName, mModelProjectName, &Self::mModelProjectNameOverride,
            0, defaults::ModelProjectName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AnimationResource>(
            visitor, this, keys::IsRetarget, mIsRetarget, &Self::mIsRetargetOverride,
            1, defaults::IsRetarget)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AnimationResource>(
            visitor, this, keys::RetargetModel, mRetargetModel, &Self::mRetargetModelOverride,
            2, defaults::RetargetModel)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AnimationResource>(
            visitor, this, keys::IgnoreRetargetRate, mIgnoreRetargetRate, &Self::mIgnoreRetargetRateOverride,
            3, defaults::IgnoreRetargetRate)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
