#include "game/param/engine/component/ASInfoMaterialAnimationConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoMaterialAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoMaterialAnimationConfigKeys

pp::VisitResult ASInfoMaterialAnimationConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ASInfoMaterialAnimationConfigKeys::FileName, getFileName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ASInfoMaterialAnimationConfigKeys::IsRandom, getIsRandom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
