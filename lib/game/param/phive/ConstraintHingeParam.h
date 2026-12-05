#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) ConstraintHingeParamMotorRatchetTypeValue : int;

class ConstraintHingeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableHingeAngleLimit();
    float& getHingeAngleLimitMin();
    float& getHingeAngleLimitMax();
    bool& getEnableHingeSpring();
    float& getHingeSpringStiffness();
    float& getHingeSpringDamping();
    float& getHingeSpringTargetAngle();
    float& getHingeFrictionForce();
    bool& getEnableMotor();
    float& getMotorVelocity();
    float& getMotorForce();
    phive::ConstraintHingeParamMotorRatchetTypeValue& getMotorRatchetType();

    unsigned char mReserved00[0x38];
    float mHingeAngleLimitMax;
    float mHingeAngleLimitMin;
    float mHingeFrictionForce;
    float mHingeSpringDamping;
    float mHingeSpringStiffness;
    float mHingeSpringTargetAngle;
    float mMotorForce;
    ConstraintHingeParamMotorRatchetTypeValue mMotorRatchetType;
    float mMotorVelocity;
    bool mEnableHingeAngleLimit;
    bool mEnableHingeSpring;
    bool mEnableMotor;
    unsigned char mEnableHingeAngleLimitOverride;
    unsigned char mHingeAngleLimitMinOverride;
    unsigned char mHingeAngleLimitMaxOverride;
    unsigned char mEnableHingeSpringOverride;
    unsigned char mHingeSpringStiffnessOverride;
    unsigned char mHingeSpringDampingOverride;
    unsigned char mHingeSpringTargetAngleOverride;
    unsigned char mHingeFrictionForceOverride;
    unsigned char mEnableMotorOverride;
    unsigned char mMotorVelocityOverride;
    unsigned char mMotorForceOverride;
    unsigned char mMotorRatchetTypeOverride;
};

}  // namespace phive
