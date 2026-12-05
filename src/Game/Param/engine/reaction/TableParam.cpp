#include "game/param/engine/reaction/TableParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::TableParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::reaction::TableParamDefaultActiveTypeValue>;
extern template class TypedParam<engine::reaction::TableParamEmitIntervalTypeValue>;
extern template class TypedParam<engine::reaction::TableParamHoldEmitTypeValue>;
extern template class TypedParam<engine::reaction::TableParamMatrixTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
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

namespace __attribute__((visibility("hidden"))) TableParamDefaults {
extern const unsigned int SystemActorFileNameHash;  // retail default: 0u (@ 0x83f91560)
extern const TableParamMatrixTypeValue MatrixType;
extern const bool IsHold;  // retail default: false (@ 0x83f91568)
extern const unsigned int HoldLife;  // retail default: 1u (@ 0x83f9156c)
extern const TableParamHoldEmitTypeValue HoldEmitType;
extern const int HoldEmitInterval;  // retail default: 0 (@ 0x83f91574)
extern const float HoldHorizontalSpeedLimitRate;  // retail default: 0.4f (@ 0x83f91578)
extern const float HoldHorizontalSpeedLimitRateLog;  // retail default: -0.916291f (@ 0x83f9157c)
extern const bool IsEnabledUnification;  // retail default: false (@ 0x83f91580)
extern const int UnificationEmitterMax;  // retail default: 16 (@ 0x83f91584)
extern const float UnificationEmitterBaseRadius;  // retail default: 1.0f (@ 0x83f91588)
extern const float UnificationEmitterDistanceRate;  // retail default: 0.2f (@ 0x83f9158c)
extern const float ThresholdContactSpeed;  // retail default: 0.0f (@ 0x83f91590)
extern const sead::SafeString LimiterSetting;
extern const sead::SafeString EmitGroup;
extern const int RequestInterval;  // retail default: -1 (@ 0x83f91594)
extern const TableParamEmitIntervalTypeValue EmitIntervalType;
extern const int EmitInterval;  // retail default: -1 (@ 0x83f9159c)
extern const bool IsHighestPriorityOnly;  // retail default: false (@ 0x83f915a0)
extern const int EmitRequestPriority;  // retail default: 0 (@ 0x83f915a4)
extern const TableParamDefaultActiveTypeValue DefaultActiveType;
extern const bool IsEnabledEmitterMerge;  // retail default: false (@ 0x83f915ac)
}  // namespace TableParamDefaults

pp::VisitResult TableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, TableParamKeys::Key, m##Key, &TableParam::m##Key##Override, \
                             Index, TableParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TableParam, SystemActorFileNameHash, 0);
    VISIT_FIELD(TableParam, MatrixType, 4);
    VISIT_FIELD(TableParam, IsHold, 6);
    VISIT_FIELD(TableParam, HoldLife, 7);
    VISIT_FIELD(TableParam, HoldEmitType, 8);
    VISIT_FIELD(TableParam, HoldEmitInterval, 9);
    VISIT_FIELD(TableParam, HoldHorizontalSpeedLimitRate, 10);
    VISIT_FIELD(TableParam, HoldHorizontalSpeedLimitRateLog, 11);
    VISIT_FIELD(TableParam, IsEnabledUnification, 12);
    VISIT_FIELD(TableParam, UnificationEmitterMax, 13);
    VISIT_FIELD(TableParam, UnificationEmitterBaseRadius, 14);
    VISIT_FIELD(TableParam, UnificationEmitterDistanceRate, 15);
    VISIT_FIELD(TableParam, ThresholdContactSpeed, 16);
    VISIT_FIELD(TableParam, LimiterSetting, 17);
    VISIT_FIELD(TableParam, EmitGroup, 18);
    VISIT_FIELD(TableParam, RequestInterval, 19);
    VISIT_FIELD(TableParam, EmitIntervalType, 20);
    VISIT_FIELD(TableParam, EmitInterval, 21);
    VISIT_FIELD(TableParam, IsHighestPriorityOnly, 22);
    VISIT_FIELD(TableParam, EmitRequestPriority, 23);
    VISIT_FIELD(TableParam, DefaultActiveType, 24);
    VISIT_FIELD(TableParam, IsEnabledEmitterMerge, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
