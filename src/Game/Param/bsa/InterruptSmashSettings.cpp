#include "game/param/bsa/InterruptSmashSettings.h"

namespace pp {
template <> struct ParamParent<game::bsa::InterruptSmashSettings> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) InterruptSmashSettingsKeys {
inline constexpr char IsDropEquipmentSmash[] = "IsDropEquipmentSmash";
inline constexpr char DropEquipmentSmashLifePercent[] = "DropEquipmentSmashLifePercent";
}  // namespace InterruptSmashSettingsKeys

namespace __attribute__((visibility("hidden"))) InterruptSmashSettingsDefaults {
extern const bool IsDropEquipmentSmash;  // retail default: true (@ 0x83f1433c)
extern const float DropEquipmentSmashLifePercent;  // retail default: 0.5f (@ 0x83f14340)
}  // namespace InterruptSmashSettingsDefaults

pp::VisitResult InterruptSmashSettings::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<InterruptSmashSettings>(this, InterruptSmashSettingsKeys::IsDropEquipmentSmash, mIsDropEquipmentSmash,
            &InterruptSmashSettings::mIsDropEquipmentSmashOverride, 0, InterruptSmashSettingsDefaults::IsDropEquipmentSmash))
        return pp::VisitResult::Stop;
    if (visitor.field<InterruptSmashSettings>(this, InterruptSmashSettingsKeys::DropEquipmentSmashLifePercent, mDropEquipmentSmashLifePercent,
            &InterruptSmashSettings::mDropEquipmentSmashLifePercentOverride, 1, InterruptSmashSettingsDefaults::DropEquipmentSmashLifePercent))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
