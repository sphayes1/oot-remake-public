#include "game/param/treasurebox/TreasureBoxRespawnSettingParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::treasurebox::TreasureBoxRespawnSettingParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::treasurebox {

namespace __attribute__((visibility("hidden"))) TreasureBoxRespawnSettingParamKeys {
inline constexpr char ForceNoControlRespawnFlag[] = "ForceNoControlRespawnFlag";
}  // namespace TreasureBoxRespawnSettingParamKeys

namespace __attribute__((visibility("hidden"))) TreasureBoxRespawnSettingParamDefaults {
extern const bool ForceNoControlRespawnFlag;  // retail default: false (@ 0x83f25974)
}  // namespace TreasureBoxRespawnSettingParamDefaults

pp::VisitResult TreasureBoxRespawnSettingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<TreasureBoxRespawnSettingParam>(this, TreasureBoxRespawnSettingParamKeys::ForceNoControlRespawnFlag, mForceNoControlRespawnFlag,
            &TreasureBoxRespawnSettingParam::mForceNoControlRespawnFlagOverride, 0, TreasureBoxRespawnSettingParamDefaults::ForceNoControlRespawnFlag))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::treasurebox
