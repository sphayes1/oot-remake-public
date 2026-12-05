#include "game/param/phive/LBInterruptorEnteringUserEdgeSettingUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LBInterruptorEnteringUserEdgeSettingUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBInterruptorEnteringUserEdgeSettingUnitParamKeys {
inline constexpr char UserEdgeMaterial[] = "UserEdgeMaterial";
inline constexpr char LocomotinoBehaviorType[] = "LocomotinoBehaviorType";
}  // namespace LBInterruptorEnteringUserEdgeSettingUnitParamKeys

namespace __attribute__((visibility("hidden"))) LBInterruptorEnteringUserEdgeSettingUnitParamDefaults {
extern const sead::SafeString UserEdgeMaterial;
extern const sead::SafeString LocomotinoBehaviorType;
}  // namespace LBInterruptorEnteringUserEdgeSettingUnitParamDefaults

pp::VisitResult LBInterruptorEnteringUserEdgeSettingUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LBInterruptorEnteringUserEdgeSettingUnitParam>(this, LBInterruptorEnteringUserEdgeSettingUnitParamKeys::UserEdgeMaterial, mUserEdgeMaterial,
            &LBInterruptorEnteringUserEdgeSettingUnitParam::mUserEdgeMaterialOverride, 0, LBInterruptorEnteringUserEdgeSettingUnitParamDefaults::UserEdgeMaterial))
        return pp::VisitResult::Stop;
    if (visitor.field<LBInterruptorEnteringUserEdgeSettingUnitParam>(this, LBInterruptorEnteringUserEdgeSettingUnitParamKeys::LocomotinoBehaviorType, mLocomotinoBehaviorType,
            &LBInterruptorEnteringUserEdgeSettingUnitParam::mLocomotinoBehaviorTypeOverride, 1, LBInterruptorEnteringUserEdgeSettingUnitParamDefaults::LocomotinoBehaviorType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
