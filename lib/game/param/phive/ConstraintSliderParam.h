#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class ConstraintSliderParamMotorRatchetTypeValue : int;

class ConstraintSliderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getSliderLimitMin();
    float& getSliderLimitMax();
    bool& getEnableSliderSpring();
    float& getSliderSpringStiffness();
    float& getSliderSpringDamping();
    float& getSliderSpringTargetPosition();
    float& getSliderFrictionForce();
    bool& getEnableRotateAroundAxis();
    bool& getEnableMotor();
    float& getMotorVelocity();
    float& getMotorForce();
    phive::ConstraintSliderParamMotorRatchetTypeValue& getMotorRatchetType();
    bool& getEnableMotorOnlyMode();

    unsigned char mReserved00[0x38];
    float mMotorForce;
    ConstraintSliderParamMotorRatchetTypeValue mMotorRatchetType;
    float mMotorVelocity;
    float mSliderFrictionForce;
    float mSliderLimitMax;
    float mSliderLimitMin;
    float mSliderSpringDamping;
    float mSliderSpringStiffness;
    float mSliderSpringTargetPosition;
    bool mEnableMotor;
    bool mEnableMotorOnlyMode;
    bool mEnableRotateAroundAxis;
    bool mEnableSliderSpring;
    unsigned char mSliderLimitMinOverride;
    unsigned char mSliderLimitMaxOverride;
    unsigned char mEnableSliderSpringOverride;
    unsigned char mSliderSpringStiffnessOverride;
    unsigned char mSliderSpringDampingOverride;
    unsigned char mSliderSpringTargetPositionOverride;
    unsigned char mSliderFrictionForceOverride;
    unsigned char mEnableRotateAroundAxisOverride;
    unsigned char mEnableMotorOverride;
    unsigned char mMotorVelocityOverride;
    unsigned char mMotorForceOverride;
    unsigned char mMotorRatchetTypeOverride;
    unsigned char mEnableMotorOnlyModeOverride;
};

}  // namespace phive
