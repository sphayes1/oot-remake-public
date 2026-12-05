#include "game/param/component/QuadrupedParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::QuadrupedParamEscapeGearTypeValue>;
extern template class TypedParam<game::component::QuadrupedParamGearControlEnableTypeValue>;
extern template class TypedParam<game::component::QuadrupedParamMaxGearValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) QuadrupedParamKeys {
inline constexpr char IsEnableDefault[] = "IsEnableDefault";
inline constexpr char GearControlEnableType[] = "GearControlEnableType";
inline constexpr char MaxGear[] = "MaxGear";
inline constexpr char WaitASCommand[] = "WaitASCommand";
inline constexpr char BasePlayRate[] = "BasePlayRate";
inline constexpr char IsSetWaitASAtGear0[] = "IsSetWaitASAtGear0";
inline constexpr char EscapeGearType[] = "EscapeGearType";
inline constexpr char SteeringOutputKp[] = "SteeringOutputKp";
inline constexpr char SteeringOutputKi[] = "SteeringOutputKi";
inline constexpr char SteeringOutputKd[] = "SteeringOutputKd";
inline constexpr char SteeringOutputIClamp[] = "SteeringOutputIClamp";
inline constexpr char SteeringOutputIReduceRatio[] = "SteeringOutputIReduceRatio";
inline constexpr char SteeringOutputDLerpRatio[] = "SteeringOutputDLerpRatio";
inline constexpr char SteeringOutputAvoidLerpRatio[] = "SteeringOutputAvoidLerpRatio";
inline constexpr char SteeringOutputIIRLerpRatio[] = "SteeringOutputIIRLerpRatio";
inline constexpr char OverrideSteeringOutputKp[] = "OverrideSteeringOutputKp";
inline constexpr char OverrideSteeringOutputKi[] = "OverrideSteeringOutputKi";
inline constexpr char OverrideSteeringOutputKd[] = "OverrideSteeringOutputKd";
inline constexpr char CalmDownNum[] = "CalmDownNum";
inline constexpr char CanRodeoDefault[] = "CanRodeoDefault";
inline constexpr char IsCheckStuckConsiderY[] = "IsCheckStuckConsiderY";
inline constexpr char IsEnableFitToGroundNormal[] = "IsEnableFitToGroundNormal";
inline constexpr char IsEnableBodyPivotAdjust[] = "IsEnableBodyPivotAdjust";
inline constexpr char BodyPivotAdjustRange[] = "BodyPivotAdjustRange";
inline constexpr char IsEnableNeckPartialSplit[] = "IsEnableNeckPartialSplit";
inline constexpr char AngularLimitMin[] = "AngularLimitMin";
inline constexpr char AngularLimitMax[] = "AngularLimitMax";
inline constexpr char AngularLimitDeltaPos[] = "AngularLimitDeltaPos";
inline constexpr char AngularLimitDeltaNeg[] = "AngularLimitDeltaNeg";
inline constexpr char BodyVirtualMassScale[] = "BodyVirtualMassScale";
inline constexpr char IsStable[] = "IsStable";
}  // namespace QuadrupedParamKeys

pp::VisitResult QuadrupedParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(QuadrupedParamKeys::IsEnableDefault, getIsEnableDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::GearControlEnableType, getGearControlEnableType()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::MaxGear, getMaxGear()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::WaitASCommand, getWaitASCommand())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::BasePlayRate, getBasePlayRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsSetWaitASAtGear0, getIsSetWaitASAtGear0()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::EscapeGearType, getEscapeGearType()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputKp, getSteeringOutputKp()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputKi, getSteeringOutputKi()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputKd, getSteeringOutputKd()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputIClamp, getSteeringOutputIClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputIReduceRatio, getSteeringOutputIReduceRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputDLerpRatio, getSteeringOutputDLerpRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputAvoidLerpRatio, getSteeringOutputAvoidLerpRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::SteeringOutputIIRLerpRatio, getSteeringOutputIIRLerpRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::OverrideSteeringOutputKp, getOverrideSteeringOutputKp()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::OverrideSteeringOutputKi, getOverrideSteeringOutputKi()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::OverrideSteeringOutputKd, getOverrideSteeringOutputKd()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::CalmDownNum, getCalmDownNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::CanRodeoDefault, getCanRodeoDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsCheckStuckConsiderY, getIsCheckStuckConsiderY()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsEnableFitToGroundNormal, getIsEnableFitToGroundNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsEnableBodyPivotAdjust, getIsEnableBodyPivotAdjust()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::BodyPivotAdjustRange, getBodyPivotAdjustRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsEnableNeckPartialSplit, getIsEnableNeckPartialSplit()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::AngularLimitMin, getAngularLimitMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::AngularLimitMax, getAngularLimitMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::AngularLimitDeltaPos, getAngularLimitDeltaPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::AngularLimitDeltaNeg, getAngularLimitDeltaNeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::BodyVirtualMassScale, getBodyVirtualMassScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(QuadrupedParamKeys::IsStable, getIsStable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
