#include "game/param/physics/CharacterUpdateInteractWithRagdollParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<game::physics::CharacterUpdateInteractWithRagdollParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) CharacterUpdateInteractWithRagdollParamKeys {
inline constexpr char MaxContactNum[] = "MaxContactNum";
}  // namespace CharacterUpdateInteractWithRagdollParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateInteractWithRagdollParamDefaults {
extern const int MaxContactNum;  // retail default: 32 (@ 0x83f20e78)
}  // namespace CharacterUpdateInteractWithRagdollParamDefaults

pp::VisitResult CharacterUpdateInteractWithRagdollParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CharacterUpdateInteractWithRagdollParam>(this, CharacterUpdateInteractWithRagdollParamKeys::MaxContactNum, mMaxContactNum,
            &CharacterUpdateInteractWithRagdollParam::mMaxContactNumOverride, 0, CharacterUpdateInteractWithRagdollParamDefaults::MaxContactNum))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
