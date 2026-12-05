#include "game/param/engine/component/ASInfoSkeletalAnimationConfig.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoSkeletalAnimationConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoSkeletalAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoSkeletalAnimationConfigKeys

namespace __attribute__((visibility("hidden"))) ASInfoSkeletalAnimationConfigDefaults {
extern const sead::SafeString FileName;
extern const bool IsRandom;  // retail default: false (@ 0x83f90917)
}  // namespace ASInfoSkeletalAnimationConfigDefaults

pp::VisitResult ASInfoSkeletalAnimationConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASInfoSkeletalAnimationConfig>(this, ASInfoSkeletalAnimationConfigKeys::FileName, mFileName,
            &ASInfoSkeletalAnimationConfig::mFileNameOverride, 0, ASInfoSkeletalAnimationConfigDefaults::FileName))
        return pp::VisitResult::Stop;
    if (visitor.field<ASInfoSkeletalAnimationConfig>(this, ASInfoSkeletalAnimationConfigKeys::IsRandom, mIsRandom,
            &ASInfoSkeletalAnimationConfig::mIsRandomOverride, 1, ASInfoSkeletalAnimationConfigDefaults::IsRandom))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
