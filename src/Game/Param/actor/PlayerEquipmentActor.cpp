#include "game/param/actor/PlayerEquipmentActor.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::PlayerEquipmentActor> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::actor::PlayerEquipmentActor>();
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) PlayerEquipmentActorKeys {
inline constexpr char Child[] = "Child";
inline constexpr char Adult[] = "Adult";
}  // namespace PlayerEquipmentActorKeys

namespace __attribute__((visibility("hidden"))) PlayerEquipmentActorDefaults {
extern const sead::SafeString Child;
extern const sead::SafeString Adult;
}  // namespace PlayerEquipmentActorDefaults

pp::VisitResult PlayerEquipmentActor::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PlayerEquipmentActor>(this, PlayerEquipmentActorKeys::Child, mChild,
            &PlayerEquipmentActor::mChildOverride, 0, PlayerEquipmentActorDefaults::Child))
        return pp::VisitResult::Stop;
    if (visitor.field<PlayerEquipmentActor>(this, PlayerEquipmentActorKeys::Adult, mAdult,
            &PlayerEquipmentActor::mAdultOverride, 1, PlayerEquipmentActorDefaults::Adult))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
