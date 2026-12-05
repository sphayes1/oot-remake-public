#include "game/param/physics/CharacterUpdateInteractWithRagdollParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) CharacterUpdateInteractWithRagdollParamKeys {
inline constexpr char MaxContactNum[] = "MaxContactNum";
}  // namespace CharacterUpdateInteractWithRagdollParamKeys

pp::VisitResult CharacterUpdateInteractWithRagdollParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterUpdateInteractWithRagdollParamKeys::MaxContactNum, getMaxContactNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
