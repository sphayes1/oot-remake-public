#include "game/param/component/QuadrupedParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::QuadrupedParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) QuadrupedParamDefaults {
extern const bool IsEnableDefault;  // retail default: true (@ 0x83f16ea0)
extern const QuadrupedParamGearControlEnableTypeValue GearControlEnableType;
extern const QuadrupedParamMaxGearValue MaxGear;
extern const sead::SafeString WaitASCommand;
extern const float BasePlayRate;  // retail default: 1.0f (@ 0x83f16eac)
extern const bool IsSetWaitASAtGear0;  // retail default: false (@ 0x83f16eb0)
extern const QuadrupedParamEscapeGearTypeValue EscapeGearType;
extern const float SteeringOutputKp;  // retail default: 0.0f (@ 0x83f16eb8)
extern const float SteeringOutputKi;  // retail default: 0.0f (@ 0x83f16ebc)
extern const float SteeringOutputKd;  // retail default: 0.0f (@ 0x83f16ec0)
extern const float SteeringOutputIClamp;  // retail default: 0.0f (@ 0x83f16ec4)
extern const float SteeringOutputIReduceRatio;  // retail default: 1.0f (@ 0x83f16ec8)
extern const float SteeringOutputDLerpRatio;  // retail default: 0.0f (@ 0x83f16ecc)
extern const float SteeringOutputAvoidLerpRatio;  // retail default: 0.0f (@ 0x83f16ed0)
extern const float SteeringOutputIIRLerpRatio;  // retail default: 0.0f (@ 0x83f16ed4)
extern const float OverrideSteeringOutputKp;  // retail default: -1.0f (@ 0x83f16ed8)
extern const float OverrideSteeringOutputKi;  // retail default: -1.0f (@ 0x83f16edc)
extern const float OverrideSteeringOutputKd;  // retail default: -1.0f (@ 0x83f16ee0)
extern const float CalmDownNum;  // retail default: -1.0f (@ 0x83f16ee4)
extern const bool CanRodeoDefault;  // retail default: true (@ 0x83f16ee8)
extern const bool IsCheckStuckConsiderY;  // retail default: false (@ 0x83f16ee9)
extern const bool IsEnableFitToGroundNormal;  // retail default: true (@ 0x83f16eea)
extern const bool IsEnableBodyPivotAdjust;  // retail default: false (@ 0x83f16eeb)
extern const float BodyPivotAdjustRange;  // retail default: 0.0f (@ 0x83f16eec)
extern const bool IsEnableNeckPartialSplit;  // retail default: false (@ 0x83f16ef0)
extern const float AngularLimitMin;  // retail default: -45.0f (@ 0x83f16ef4)
extern const float AngularLimitMax;  // retail default: 45.0f (@ 0x83f16ef8)
extern const float AngularLimitDeltaPos;  // retail default: 45.0f (@ 0x83f16efc)
extern const float AngularLimitDeltaNeg;  // retail default: 45.0f (@ 0x83f16f00)
extern const float BodyVirtualMassScale;  // retail default: 0.1f (@ 0x83f16f04)
extern const bool IsStable;  // retail default: false (@ 0x83f16f08)
}  // namespace QuadrupedParamDefaults

pp::VisitResult QuadrupedParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, QuadrupedParamKeys::Key, m##Key, &QuadrupedParam::m##Key##Override, \
                             Index, QuadrupedParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(QuadrupedParam, IsEnableDefault, 0);
    VISIT_FIELD(QuadrupedParam, GearControlEnableType, 1);
    VISIT_FIELD(QuadrupedParam, MaxGear, 2);
    VISIT_FIELD(QuadrupedParam, WaitASCommand, 3);
    VISIT_FIELD(QuadrupedParam, BasePlayRate, 4);
    VISIT_FIELD(QuadrupedParam, IsSetWaitASAtGear0, 5);
    VISIT_FIELD(QuadrupedParam, EscapeGearType, 6);
    VISIT_FIELD(QuadrupedParam, SteeringOutputKp, 8);
    VISIT_FIELD(QuadrupedParam, SteeringOutputKi, 9);
    VISIT_FIELD(QuadrupedParam, SteeringOutputKd, 10);
    VISIT_FIELD(QuadrupedParam, SteeringOutputIClamp, 11);
    VISIT_FIELD(QuadrupedParam, SteeringOutputIReduceRatio, 12);
    VISIT_FIELD(QuadrupedParam, SteeringOutputDLerpRatio, 13);
    VISIT_FIELD(QuadrupedParam, SteeringOutputAvoidLerpRatio, 14);
    VISIT_FIELD(QuadrupedParam, SteeringOutputIIRLerpRatio, 15);
    VISIT_FIELD(QuadrupedParam, OverrideSteeringOutputKp, 16);
    VISIT_FIELD(QuadrupedParam, OverrideSteeringOutputKi, 17);
    VISIT_FIELD(QuadrupedParam, OverrideSteeringOutputKd, 18);
    VISIT_FIELD(QuadrupedParam, CalmDownNum, 19);
    VISIT_FIELD(QuadrupedParam, CanRodeoDefault, 20);
    VISIT_FIELD(QuadrupedParam, IsCheckStuckConsiderY, 21);
    VISIT_FIELD(QuadrupedParam, IsEnableFitToGroundNormal, 22);
    VISIT_FIELD(QuadrupedParam, IsEnableBodyPivotAdjust, 23);
    VISIT_FIELD(QuadrupedParam, BodyPivotAdjustRange, 24);
    VISIT_FIELD(QuadrupedParam, IsEnableNeckPartialSplit, 25);
    VISIT_FIELD(QuadrupedParam, AngularLimitMin, 26);
    VISIT_FIELD(QuadrupedParam, AngularLimitMax, 27);
    VISIT_FIELD(QuadrupedParam, AngularLimitDeltaPos, 28);
    VISIT_FIELD(QuadrupedParam, AngularLimitDeltaNeg, 29);
    VISIT_FIELD(QuadrupedParam, BodyVirtualMassScale, 30);
    VISIT_FIELD(QuadrupedParam, IsStable, 32);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
