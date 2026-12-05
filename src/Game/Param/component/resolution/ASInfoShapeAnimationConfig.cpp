#include "game/param/engine/component/ASInfoShapeAnimationConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoShapeAnimationConfigKeys {
inline constexpr char FileName[] = "FileName";
inline constexpr char IsRandom[] = "IsRandom";
}  // namespace ASInfoShapeAnimationConfigKeys

pp::VisitResult ASInfoShapeAnimationConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ASInfoShapeAnimationConfigKeys::FileName, getFileName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ASInfoShapeAnimationConfigKeys::IsRandom, getIsRandom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
