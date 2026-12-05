#include "game/param/npc/WeaponSwingerParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) WeaponSwingerParamKeys {
inline constexpr char AngleStopSwingWeapon[] = "AngleStopSwingWeapon";
inline constexpr char DistanceStopSwingWeapon[] = "DistanceStopSwingWeapon";
}  // namespace WeaponSwingerParamKeys

pp::VisitResult WeaponSwingerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(WeaponSwingerParamKeys::AngleStopSwingWeapon, getAngleStopSwingWeapon()))
        return pp::VisitResult::Stop;
    if (visitor.field(WeaponSwingerParamKeys::DistanceStopSwingWeapon, getDistanceStopSwingWeapon()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
