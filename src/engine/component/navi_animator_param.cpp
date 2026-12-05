#include "engine/component/NaviAnimatorParam.h"

namespace pp {
template <> struct ParamParent<engine::component::NaviAnimatorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::NaviAnimationMode>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) NaviAnimatorParamKeys {
inline constexpr char EyeBlinkThreshold[] = "EyeBlinkThreshold";
inline constexpr char TongueThreshold[] = "TongueThreshold";
inline constexpr char NaviAnimationMode[] = "NaviAnimationMode";
inline constexpr char UseARFeature[] = "UseARFeature";
}  // namespace NaviAnimatorParamKeys

namespace __attribute__((visibility("hidden"))) NaviAnimatorParamDefaults {
extern const float EyeBlinkThreshold;
extern const float TongueThreshold;
extern const NaviAnimationMode NaviAnimationMode;
extern const bool UseARFeature;
}  // namespace NaviAnimatorParamDefaults

pp::VisitResult NaviAnimatorParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = NaviAnimatorParam;
    namespace keys = NaviAnimatorParamKeys;
    namespace defaults = NaviAnimatorParamDefaults;

    if (visitor.field<Self>(this, keys::EyeBlinkThreshold, mEyeBlinkThreshold, &Self::mEyeBlinkThresholdOverride,
                            0, defaults::EyeBlinkThreshold)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::TongueThreshold, mTongueThreshold, &Self::mTongueThresholdOverride,
                            3, defaults::TongueThreshold)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::NaviAnimationMode, mNaviAnimationMode, &Self::mNaviAnimationModeOverride,
                            6, defaults::NaviAnimationMode)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::UseARFeature, mUseARFeature, &Self::mUseARFeatureOverride,
                            7, defaults::UseARFeature)) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
