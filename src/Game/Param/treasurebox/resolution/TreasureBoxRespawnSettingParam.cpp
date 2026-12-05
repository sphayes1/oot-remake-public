#include "game/param/treasurebox/TreasureBoxRespawnSettingParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::treasurebox {

namespace __attribute__((visibility("hidden"))) TreasureBoxRespawnSettingParamKeys {
inline constexpr char ForceNoControlRespawnFlag[] = "ForceNoControlRespawnFlag";
}  // namespace TreasureBoxRespawnSettingParamKeys

pp::VisitResult TreasureBoxRespawnSettingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TreasureBoxRespawnSettingParamKeys::ForceNoControlRespawnFlag, getForceNoControlRespawnFlag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::treasurebox
