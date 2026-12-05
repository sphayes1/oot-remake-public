#include "game/param/component/PerceptionReceiverParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PerceptionReceiverParamKeys {
inline constexpr char DefaultFilter[] = "DefaultFilter";
inline constexpr char IsEnabledByDefault[] = "IsEnabledByDefault";
inline constexpr char IsReceiveFromSensorWorld[] = "IsReceiveFromSensorWorld";
inline constexpr char IsReceiveResidentEmitter[] = "IsReceiveResidentEmitter";
inline constexpr char DisableIfInsideEnemyForbidArea[] = "DisableIfInsideEnemyForbidArea";
inline constexpr char NoReceiveEmitInEnemyForbidArea[] = "NoReceiveEmitInEnemyForbidArea";
inline constexpr char IsAffiliationOptimizeDisable[] = "IsAffiliationOptimizeDisable";
inline constexpr char IsForceNormalCalcMethod[] = "IsForceNormalCalcMethod";
inline constexpr char IsForceSystemRange[] = "IsForceSystemRange";
inline constexpr char ForceSystemRange[] = "ForceSystemRange";
inline constexpr char DistanceForNearInterestPoint[] = "DistanceForNearInterestPoint";
inline constexpr char UseSight[] = "UseSight";
inline constexpr char UseHearing[] = "UseHearing";
inline constexpr char UseTerror[] = "UseTerror";
inline constexpr char UseIntuition[] = "UseIntuition";
inline constexpr char UseSensor[] = "UseSensor";
}  // namespace PerceptionReceiverParamKeys

pp::VisitResult PerceptionReceiverParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PerceptionReceiverParamKeys::DefaultFilter, getDefaultFilter()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsEnabledByDefault, getIsEnabledByDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsReceiveFromSensorWorld, getIsReceiveFromSensorWorld()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsReceiveResidentEmitter, getIsReceiveResidentEmitter()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::DisableIfInsideEnemyForbidArea, getDisableIfInsideEnemyForbidArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::NoReceiveEmitInEnemyForbidArea, getNoReceiveEmitInEnemyForbidArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsAffiliationOptimizeDisable, getIsAffiliationOptimizeDisable()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsForceNormalCalcMethod, getIsForceNormalCalcMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::IsForceSystemRange, getIsForceSystemRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::ForceSystemRange, getForceSystemRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::DistanceForNearInterestPoint, getDistanceForNearInterestPoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::UseSight, getUseSight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::UseHearing, getUseHearing()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::UseTerror, getUseTerror()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::UseIntuition, getUseIntuition()))
        return pp::VisitResult::Stop;
    if (visitor.field(PerceptionReceiverParamKeys::UseSensor, getUseSensor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
