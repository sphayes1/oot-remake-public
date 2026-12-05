#include "game/param/phive/TailBoneResourceHeaderParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceHeaderParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderParamDefaults {
extern const bool DefaultOn;  // retail default: true (@ 0x83f8acbf)
extern const float ActivateTime;  // retail default: 0.0f (@ 0x83f8acc0)
extern const float DeactivateTime;  // retail default: 0.0f (@ 0x83f8acc4)
extern const sead::SafeString SimulationBaseBoneName;
extern const TailBoneResourceHeaderParamSimulationBaseForwardAxisValue SimulationBaseForwardAxis;
extern const TailBoneResourceHeaderParamSimulationBaseForwardAxisValue SimulationBaseUpAxis;
extern const sead::Vector3f SimulationBasePosOffset;
extern const bool EnableTracingPoint;  // retail default: false (@ 0x83f8acdc)
extern const int TracingPointNum;  // retail default: 10 (@ 0x83f8ace0)
extern const float TracingPointWarningThreshold;  // retail default: 2.0f (@ 0x83f8ace4)
}  // namespace TailBoneResourceHeaderParamDefaults

pp::VisitResult TailBoneResourceHeaderParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TailBoneResourceHeaderParamKeys::Key, m##Key, &TailBoneResourceHeaderParam::m##Key##Override, \
                             Index, TailBoneResourceHeaderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TailBoneResourceHeaderParam, DefaultOn, 0);
    VISIT_FIELD(TailBoneResourceHeaderParam, ActivateTime, 1);
    VISIT_FIELD(TailBoneResourceHeaderParam, DeactivateTime, 2);
    VISIT_FIELD(TailBoneResourceHeaderParam, SimulationBaseBoneName, 4);
    VISIT_FIELD(TailBoneResourceHeaderParam, SimulationBaseForwardAxis, 5);
    VISIT_FIELD(TailBoneResourceHeaderParam, SimulationBaseUpAxis, 6);
    VISIT_FIELD(TailBoneResourceHeaderParam, SimulationBasePosOffset, 7);
    VISIT_FIELD(TailBoneResourceHeaderParam, EnableTracingPoint, 9);
    VISIT_FIELD(TailBoneResourceHeaderParam, TracingPointNum, 10);
    VISIT_FIELD(TailBoneResourceHeaderParam, TracingPointWarningThreshold, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
