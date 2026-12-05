#include "game/param/reaction/TableParam.h"

namespace pp {
extern template class TypedParam<unsigned int>;
extern template class TypedParam<engine::reaction::TableParamMatrixTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::reaction::TableParamHoldEmitTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<engine::reaction::TableParamEmitIntervalTypeValue>;
extern template class TypedParam<engine::reaction::TableParamDefaultActiveTypeValue>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) TableParamKeys {
inline constexpr char SystemActorFileNameHash[] = "SystemActorFileNameHash";
inline constexpr char MatrixType[] = "MatrixType";
inline constexpr char IsHold[] = "IsHold";
inline constexpr char HoldLife[] = "HoldLife";
inline constexpr char HoldEmitType[] = "HoldEmitType";
inline constexpr char HoldEmitInterval[] = "HoldEmitInterval";
inline constexpr char HoldHorizontalSpeedLimitRate[] = "HoldHorizontalSpeedLimitRate";
inline constexpr char HoldHorizontalSpeedLimitRateLog[] = "HoldHorizontalSpeedLimitRateLog";
inline constexpr char IsEnabledUnification[] = "IsEnabledUnification";
inline constexpr char UnificationEmitterMax[] = "UnificationEmitterMax";
inline constexpr char UnificationEmitterBaseRadius[] = "UnificationEmitterBaseRadius";
inline constexpr char UnificationEmitterDistanceRate[] = "UnificationEmitterDistanceRate";
inline constexpr char ThresholdContactSpeed[] = "ThresholdContactSpeed";
inline constexpr char LimiterSetting[] = "LimiterSetting";
inline constexpr char EmitGroup[] = "EmitGroup";
inline constexpr char RequestInterval[] = "RequestInterval";
inline constexpr char EmitIntervalType[] = "EmitIntervalType";
inline constexpr char EmitInterval[] = "EmitInterval";
inline constexpr char IsHighestPriorityOnly[] = "IsHighestPriorityOnly";
inline constexpr char EmitRequestPriority[] = "EmitRequestPriority";
inline constexpr char DefaultActiveType[] = "DefaultActiveType";
inline constexpr char IsEnabledEmitterMerge[] = "IsEnabledEmitterMerge";
}  // namespace TableParamKeys

pp::VisitResult TableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TableParamKeys::SystemActorFileNameHash, getSystemActorFileNameHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::MatrixType, getMatrixType()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::IsHold, getIsHold()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::HoldLife, getHoldLife()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::HoldEmitType, getHoldEmitType()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::HoldEmitInterval, getHoldEmitInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::HoldHorizontalSpeedLimitRate, getHoldHorizontalSpeedLimitRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::HoldHorizontalSpeedLimitRateLog, getHoldHorizontalSpeedLimitRateLog()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::IsEnabledUnification, getIsEnabledUnification()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::UnificationEmitterMax, getUnificationEmitterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::UnificationEmitterBaseRadius, getUnificationEmitterBaseRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::UnificationEmitterDistanceRate, getUnificationEmitterDistanceRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::ThresholdContactSpeed, getThresholdContactSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::LimiterSetting, getLimiterSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::EmitGroup, getEmitGroup()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::RequestInterval, getRequestInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::EmitIntervalType, getEmitIntervalType()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::EmitInterval, getEmitInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::IsHighestPriorityOnly, getIsHighestPriorityOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::EmitRequestPriority, getEmitRequestPriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::DefaultActiveType, getDefaultActiveType()))
        return pp::VisitResult::Stop;
    if (visitor.field(TableParamKeys::IsEnabledEmitterMerge, getIsEnabledEmitterMerge()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
