#include "game/param/npc/SecurityGuardCloseToPlayerParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardCloseToPlayerParamKeys {
inline constexpr char ThresholdInLightArea[] = "ThresholdInLightArea";
inline constexpr char ThresholdInDarkArea[] = "ThresholdInDarkArea";
inline constexpr char ThresholdWhenPlayerRidingHorse[] = "ThresholdWhenPlayerRidingHorse";
}  // namespace SecurityGuardCloseToPlayerParamKeys

pp::VisitResult SecurityGuardCloseToPlayerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SecurityGuardCloseToPlayerParamKeys::ThresholdInLightArea, getThresholdInLightArea())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SecurityGuardCloseToPlayerParamKeys::ThresholdInDarkArea, getThresholdInDarkArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(SecurityGuardCloseToPlayerParamKeys::ThresholdWhenPlayerRidingHorse, getThresholdWhenPlayerRidingHorse()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
