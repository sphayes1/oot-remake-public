#include "game/param/phive/ConstraintSliderParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintSliderParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::ConstraintSliderParamMotorRatchetTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintSliderParamKeys {
inline constexpr char SliderLimitMin[] = "SliderLimitMin";
inline constexpr char SliderLimitMax[] = "SliderLimitMax";
inline constexpr char EnableSliderSpring[] = "EnableSliderSpring";
inline constexpr char SliderSpringStiffness[] = "SliderSpringStiffness";
inline constexpr char SliderSpringDamping[] = "SliderSpringDamping";
inline constexpr char SliderSpringTargetPosition[] = "SliderSpringTargetPosition";
inline constexpr char SliderFrictionForce[] = "SliderFrictionForce";
inline constexpr char EnableRotateAroundAxis[] = "EnableRotateAroundAxis";
inline constexpr char EnableMotor[] = "EnableMotor";
inline constexpr char MotorVelocity[] = "MotorVelocity";
inline constexpr char MotorForce[] = "MotorForce";
inline constexpr char MotorRatchetType[] = "MotorRatchetType";
inline constexpr char EnableMotorOnlyMode[] = "EnableMotorOnlyMode";
}  // namespace ConstraintSliderParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintSliderParamDefaults {
extern const float SliderLimitMin;  // retail default: -1.0f (@ 0x83f8bf58)
extern const float SliderLimitMax;  // retail default: 1.0f (@ 0x83f8bf5c)
extern const bool EnableSliderSpring;  // retail default: false (@ 0x83f8bf60)
extern const float SliderSpringStiffness;  // retail default: 100.0f (@ 0x83f8bf64)
extern const float SliderSpringDamping;  // retail default: 10.0f (@ 0x83f8bf68)
extern const float SliderSpringTargetPosition;  // retail default: 0.0f (@ 0x83f8bf6c)
extern const float SliderFrictionForce;  // retail default: 0.0f (@ 0x83f8bf70)
extern const bool EnableRotateAroundAxis;  // retail default: false (@ 0x83f8bf74)
extern const bool EnableMotor;  // retail default: false (@ 0x83f8bf75)
extern const float MotorVelocity;  // retail default: 1.0f (@ 0x83f8bf78)
extern const float MotorForce;  // retail default: 100.0f (@ 0x83f8bf7c)
extern const ConstraintSliderParamMotorRatchetTypeValue MotorRatchetType;
extern const bool EnableMotorOnlyMode;  // retail default: false (@ 0x83f8bf84)
}  // namespace ConstraintSliderParamDefaults

pp::VisitResult ConstraintSliderParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ConstraintSliderParamKeys::Key, m##Key, &ConstraintSliderParam::m##Key##Override, \
                             Index, ConstraintSliderParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintSliderParam, SliderLimitMin, 0);
    VISIT_FIELD(ConstraintSliderParam, SliderLimitMax, 1);
    VISIT_FIELD(ConstraintSliderParam, EnableSliderSpring, 2);
    VISIT_FIELD(ConstraintSliderParam, SliderSpringStiffness, 3);
    VISIT_FIELD(ConstraintSliderParam, SliderSpringDamping, 4);
    VISIT_FIELD(ConstraintSliderParam, SliderSpringTargetPosition, 5);
    VISIT_FIELD(ConstraintSliderParam, SliderFrictionForce, 6);
    VISIT_FIELD(ConstraintSliderParam, EnableRotateAroundAxis, 7);
    VISIT_FIELD(ConstraintSliderParam, EnableMotor, 8);
    VISIT_FIELD(ConstraintSliderParam, MotorVelocity, 9);
    VISIT_FIELD(ConstraintSliderParam, MotorForce, 10);
    VISIT_FIELD(ConstraintSliderParam, MotorRatchetType, 11);
    VISIT_FIELD(ConstraintSliderParam, EnableMotorOnlyMode, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ConstraintSliderParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(ConstraintSliderParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(SliderLimitMin);
    VISIT_VALUE(SliderLimitMax);
    VISIT_VALUE(EnableSliderSpring);
    VISIT_VALUE(SliderSpringStiffness);
    VISIT_VALUE(SliderSpringDamping);
    VISIT_VALUE(SliderSpringTargetPosition);
    VISIT_VALUE(SliderFrictionForce);
    VISIT_VALUE(EnableRotateAroundAxis);
    VISIT_VALUE(EnableMotor);
    VISIT_VALUE(MotorVelocity);
    VISIT_VALUE(MotorForce);
    VISIT_VALUE(MotorRatchetType);
    VISIT_VALUE(EnableMotorOnlyMode);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
