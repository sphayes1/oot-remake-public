#include "game/param/phive/LBInterruptorEnteringUserEdgeSettingUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBInterruptorEnteringUserEdgeSettingUnitParamKeys {
inline constexpr char UserEdgeMaterial[] = "UserEdgeMaterial";
inline constexpr char LocomotinoBehaviorType[] = "LocomotinoBehaviorType";
}  // namespace LBInterruptorEnteringUserEdgeSettingUnitParamKeys

pp::VisitResult LBInterruptorEnteringUserEdgeSettingUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LBInterruptorEnteringUserEdgeSettingUnitParamKeys::UserEdgeMaterial, getUserEdgeMaterial())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LBInterruptorEnteringUserEdgeSettingUnitParamKeys::LocomotinoBehaviorType, getLocomotinoBehaviorType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
