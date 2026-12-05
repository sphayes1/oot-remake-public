#include "game/param/engine/component/ASInfoBoneVisibilityAnimationConfig.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoBoneVisibilityAnimationConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoBoneVisibilityAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoBoneVisibilityAnimationConfigKeys

namespace __attribute__((visibility("hidden"))) ASInfoBoneVisibilityAnimationConfigDefaults {
extern const sead::SafeString FileName;
extern const bool IsRandom;  // retail default: false (@ 0x83f90914)
}  // namespace ASInfoBoneVisibilityAnimationConfigDefaults

pp::VisitResult ASInfoBoneVisibilityAnimationConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASInfoBoneVisibilityAnimationConfig>(this, ASInfoBoneVisibilityAnimationConfigKeys::FileName, mFileName,
            &ASInfoBoneVisibilityAnimationConfig::mFileNameOverride, 0, ASInfoBoneVisibilityAnimationConfigDefaults::FileName))
        return pp::VisitResult::Stop;
    if (visitor.field<ASInfoBoneVisibilityAnimationConfig>(this, ASInfoBoneVisibilityAnimationConfigKeys::IsRandom, mIsRandom,
            &ASInfoBoneVisibilityAnimationConfig::mIsRandomOverride, 1, ASInfoBoneVisibilityAnimationConfigDefaults::IsRandom))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
