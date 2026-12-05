#include "game/param/phive/ConstraintHingeParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintHingeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::ConstraintHingeParamMotorRatchetTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintHingeParamKeys {
inline constexpr char EnableHingeAngleLimit[] = "EnableHingeAngleLimit";
inline constexpr char HingeAngleLimitMin[] = "HingeAngleLimitMin";
inline constexpr char HingeAngleLimitMax[] = "HingeAngleLimitMax";
inline constexpr char EnableHingeSpring[] = "EnableHingeSpring";
inline constexpr char HingeSpringStiffness[] = "HingeSpringStiffness";
inline constexpr char HingeSpringDamping[] = "HingeSpringDamping";
inline constexpr char HingeSpringTargetAngle[] = "HingeSpringTargetAngle";
inline constexpr char HingeFrictionForce[] = "HingeFrictionForce";
inline constexpr char EnableMotor[] = "EnableMotor";
inline constexpr char MotorVelocity[] = "MotorVelocity";
inline constexpr char MotorForce[] = "MotorForce";
inline constexpr char MotorRatchetType[] = "MotorRatchetType";
}  // namespace ConstraintHingeParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintHingeParamDefaults {
extern const bool EnableHingeAngleLimit;  // retail default: false (@ 0x83f8be96)
extern const float HingeAngleLimitMin;  // retail default: -90.0f (@ 0x83f8be98)
extern const float HingeAngleLimitMax;  // retail default: 90.0f (@ 0x83f8be9c)
extern const bool EnableHingeSpring;  // retail default: false (@ 0x83f8bea0)
extern const float HingeSpringStiffness;  // retail default: 100.0f (@ 0x83f8bea4)
extern const float HingeSpringDamping;  // retail default: 10.0f (@ 0x83f8bea8)
extern const float HingeSpringTargetAngle;  // retail default: 0.0f (@ 0x83f8beac)
extern const float HingeFrictionForce;  // retail default: 0.0f (@ 0x83f8beb0)
extern const bool EnableMotor;  // retail default: false (@ 0x83f8beb4)
extern const float MotorVelocity;  // retail default: 90.0f (@ 0x83f8beb8)
extern const float MotorForce;  // retail default: 100.0f (@ 0x83f8bebc)
extern const ConstraintHingeParamMotorRatchetTypeValue MotorRatchetType;
}  // namespace ConstraintHingeParamDefaults

pp::VisitResult ConstraintHingeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintHingeParamKeys::Key, m##Key, &ConstraintHingeParam::m##Key##Override, \
                             Index, ConstraintHingeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintHingeParam, EnableHingeAngleLimit, 0);
    VISIT_FIELD(ConstraintHingeParam, HingeAngleLimitMin, 1);
    VISIT_FIELD(ConstraintHingeParam, HingeAngleLimitMax, 2);
    VISIT_FIELD(ConstraintHingeParam, EnableHingeSpring, 3);
    VISIT_FIELD(ConstraintHingeParam, HingeSpringStiffness, 4);
    VISIT_FIELD(ConstraintHingeParam, HingeSpringDamping, 5);
    VISIT_FIELD(ConstraintHingeParam, HingeSpringTargetAngle, 6);
    VISIT_FIELD(ConstraintHingeParam, HingeFrictionForce, 7);
    VISIT_FIELD(ConstraintHingeParam, EnableMotor, 8);
    VISIT_FIELD(ConstraintHingeParam, MotorVelocity, 9);
    VISIT_FIELD(ConstraintHingeParam, MotorForce, 10);
    VISIT_FIELD(ConstraintHingeParam, MotorRatchetType, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
