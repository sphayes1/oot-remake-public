#include "game/param/phive/ConstraintHingeParam.h"

namespace pp {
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

pp::VisitResult ConstraintHingeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConstraintHingeParamKeys::EnableHingeAngleLimit, getEnableHingeAngleLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeAngleLimitMin, getHingeAngleLimitMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeAngleLimitMax, getHingeAngleLimitMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::EnableHingeSpring, getEnableHingeSpring()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeSpringStiffness, getHingeSpringStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeSpringDamping, getHingeSpringDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeSpringTargetAngle, getHingeSpringTargetAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::HingeFrictionForce, getHingeFrictionForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::EnableMotor, getEnableMotor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::MotorVelocity, getMotorVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::MotorForce, getMotorForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintHingeParamKeys::MotorRatchetType, getMotorRatchetType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
