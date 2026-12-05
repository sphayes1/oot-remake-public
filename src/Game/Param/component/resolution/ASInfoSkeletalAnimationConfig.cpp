#include "game/param/engine/component/ASInfoSkeletalAnimationConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoSkeletalAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoSkeletalAnimationConfigKeys

pp::VisitResult ASInfoSkeletalAnimationConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ASInfoSkeletalAnimationConfigKeys::FileName, getFileName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ASInfoSkeletalAnimationConfigKeys::IsRandom, getIsRandom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
