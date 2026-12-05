#include "game/param/engine/component/ASInfoShapeAnimationConfig.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoShapeAnimationConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoShapeAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoShapeAnimationConfigKeys

namespace __attribute__((visibility("hidden"))) ASInfoShapeAnimationConfigDefaults {
extern const sead::SafeString FileName;
extern const bool IsRandom;  // retail default: false (@ 0x83f90916)
}  // namespace ASInfoShapeAnimationConfigDefaults

pp::VisitResult ASInfoShapeAnimationConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASInfoShapeAnimationConfig>(this, ASInfoShapeAnimationConfigKeys::FileName, mFileName,
            &ASInfoShapeAnimationConfig::mFileNameOverride, 0, ASInfoShapeAnimationConfigDefaults::FileName))
        return pp::VisitResult::Stop;
    if (visitor.field<ASInfoShapeAnimationConfig>(this, ASInfoShapeAnimationConfigKeys::IsRandom, mIsRandom,
            &ASInfoShapeAnimationConfig::mIsRandomOverride, 1, ASInfoShapeAnimationConfigDefaults::IsRandom))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
