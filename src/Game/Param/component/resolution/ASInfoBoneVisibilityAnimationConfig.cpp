#include "game/param/engine/component/ASInfoBoneVisibilityAnimationConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoBoneVisibilityAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoBoneVisibilityAnimationConfigKeys

pp::VisitResult ASInfoBoneVisibilityAnimationConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ASInfoBoneVisibilityAnimationConfigKeys::FileName, getFileName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ASInfoBoneVisibilityAnimationConfigKeys::IsRandom, getIsRandom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
