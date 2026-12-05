#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollJointStructureDynamicsParamLocalCollisionTypeValue : int;
enum class __attribute__((visibility("hidden"))) RagdollJointStructureDynamicsParamParentChildCollisionTypeValue : int;

class RagdollJointStructureDynamicsParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMassRatio();
    float& getBodyFrictionScale();
    float& getBodyRestitutionScale();
    float& getBodyBuoyancyDensityScale();
    float& getJointFrictionScale();
    phive::RagdollJointStructureDynamicsParamLocalCollisionTypeValue& getLocalCollisionType();
    phive::RagdollJointStructureDynamicsParamParentChildCollisionTypeValue& getParentChildCollisionType();
    bool& getEnableMotorAssistConstraint();
    int& getMotorAssistTargetParentDepth();
    sead::SafeString& getMotorAssistTargetJointName();

    unsigned char mReserved00[0x38];
    sead::SafeString mMotorAssistTargetJointName;
    float mBodyBuoyancyDensityScale;
    float mBodyFrictionScale;
    float mBodyRestitutionScale;
    float mJointFrictionScale;
    RagdollJointStructureDynamicsParamLocalCollisionTypeValue mLocalCollisionType;
    float mMassRatio;
    int mMotorAssistTargetParentDepth;
    RagdollJointStructureDynamicsParamParentChildCollisionTypeValue mParentChildCollisionType;
    bool mEnableMotorAssistConstraint;
    unsigned char mMassRatioOverride;
    unsigned char mBodyFrictionScaleOverride;
    unsigned char mBodyRestitutionScaleOverride;
    unsigned char mBodyBuoyancyDensityScaleOverride;
    unsigned char mJointFrictionScaleOverride;
    unsigned char mLocalCollisionTypeOverride;
    unsigned char mParentChildCollisionTypeOverride;
    unsigned char mEnableMotorAssistConstraintOverride;
    unsigned char mMotorAssistTargetParentDepthOverride;
    unsigned char mMotorAssistTargetJointNameOverride;
};

}  // namespace phive
