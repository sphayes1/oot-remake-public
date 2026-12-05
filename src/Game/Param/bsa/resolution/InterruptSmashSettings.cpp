#include "game/param/bsa/InterruptSmashSettings.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) InterruptSmashSettingsKeys {
inline constexpr char IsDropEquipmentSmash[] = "IsDropEquipmentSmash";
inline constexpr char DropEquipmentSmashLifePercent[] = "DropEquipmentSmashLifePercent";
}  // namespace InterruptSmashSettingsKeys

pp::VisitResult InterruptSmashSettings::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InterruptSmashSettingsKeys::IsDropEquipmentSmash, getIsDropEquipmentSmash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InterruptSmashSettingsKeys::DropEquipmentSmashLifePercent, getDropEquipmentSmashLifePercent()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
