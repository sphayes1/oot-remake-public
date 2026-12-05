#include "game/param/engine/component/ASInfoMaterialAnimationConfig.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoMaterialAnimationConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoMaterialAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoMaterialAnimationConfigKeys

namespace __attribute__((visibility("hidden"))) ASInfoMaterialAnimationConfigDefaults {
extern const sead::SafeString FileName;
extern const bool IsRandom;  // retail default: false (@ 0x83f90915)
}  // namespace ASInfoMaterialAnimationConfigDefaults

pp::VisitResult ASInfoMaterialAnimationConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASInfoMaterialAnimationConfig>(this, ASInfoMaterialAnimationConfigKeys::FileName, mFileName,
            &ASInfoMaterialAnimationConfig::mFileNameOverride, 0, ASInfoMaterialAnimationConfigDefaults::FileName))
        return pp::VisitResult::Stop;
    if (visitor.field<ASInfoMaterialAnimationConfig>(this, ASInfoMaterialAnimationConfigKeys::IsRandom, mIsRandom,
            &ASInfoMaterialAnimationConfig::mIsRandomOverride, 1, ASInfoMaterialAnimationConfigDefaults::IsRandom))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
