#include "phive/TailBoneResourceHeaderParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::TailBoneResourceHeaderParamSimulationBaseForwardAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderParamKeys {
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
inline constexpr char SimulationBaseBoneName[] = "SimulationBaseBoneName";
inline constexpr char SimulationBaseForwardAxis[] = "SimulationBaseForwardAxis";
inline constexpr char SimulationBaseUpAxis[] = "SimulationBaseUpAxis";
inline constexpr char SimulationBasePosOffset[] = "SimulationBasePosOffset";
inline constexpr char EnableTracingPoint[] = "EnableTracingPoint";
inline constexpr char TracingPointNum[] = "TracingPointNum";
inline constexpr char TracingPointWarningThreshold[] = "TracingPointWarningThreshold";
}  // namespace TailBoneResourceHeaderParamKeys

pp::VisitResult TailBoneResourceHeaderParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = TailBoneResourceHeaderParamKeys;

    if (visitor.field(keys::DefaultOn, getDefaultOn())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActivateTime, getActivateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DeactivateTime, getDeactivateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimulationBaseBoneName, getSimulationBaseBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimulationBaseForwardAxis, getSimulationBaseForwardAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimulationBaseUpAxis, getSimulationBaseUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimulationBasePosOffset, getSimulationBasePosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableTracingPoint, getEnableTracingPoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TracingPointNum, getTracingPointNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TracingPointWarningThreshold, getTracingPointWarningThreshold()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
