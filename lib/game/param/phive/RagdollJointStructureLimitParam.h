#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RagdollJointStructureLimitParamHingeAxisValue : int;
enum class __attribute__((visibility("hidden"))) RagdollJointStructureLimitParamJointLimitTypeValue : int;

class RagdollJointStructureLimitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    phive::RagdollJointStructureLimitParamJointLimitTypeValue& getJointLimitType();
    phive::RagdollJointStructureLimitParamHingeAxisValue& getHingeAxis();
    float& getHingeAngleMinus();
    float& getHingeAnglePlus();
    phive::RagdollJointStructureLimitParamHingeAxisValue& getRagdollJointBaseAxis();
    float& getConeLimitAngle();
    float& getLimitRangeOffsetRotationH();
    float& getLimitRangeOffsetRotationV();
    float& getPlaneAngleLimitAxisMinus();
    float& getPlaneAngleLimitAxisPlus();
    float& getLimitRangeOffsetRotationT();
    float& getTwistAngleLimitMinus();
    float& getTwistAngleLimitPlus();

    unsigned char mReserved00[0x38];
    float mConeLimitAngle;
    float mHingeAngleMinus;
    float mHingeAnglePlus;
    RagdollJointStructureLimitParamHingeAxisValue mHingeAxis;
    RagdollJointStructureLimitParamJointLimitTypeValue mJointLimitType;
    float mLimitRangeOffsetRotationH;
    float mLimitRangeOffsetRotationT;
    float mLimitRangeOffsetRotationV;
    float mPlaneAngleLimitAxisMinus;
    float mPlaneAngleLimitAxisPlus;
    RagdollJointStructureLimitParamHingeAxisValue mRagdollJointBaseAxis;
    float mTwistAngleLimitMinus;
    float mTwistAngleLimitPlus;
    unsigned char mJointLimitTypeOverride;
    unsigned char mHingeAxisOverride;
    unsigned char mHingeAngleMinusOverride;
    unsigned char mHingeAnglePlusOverride;
    unsigned char mRagdollJointBaseAxisOverride;
    unsigned char mConeLimitAngleOverride;
    unsigned char mLimitRangeOffsetRotationHOverride;
    unsigned char mLimitRangeOffsetRotationVOverride;
    unsigned char mPlaneAngleLimitAxisMinusOverride;
    unsigned char mPlaneAngleLimitAxisPlusOverride;
    unsigned char mLimitRangeOffsetRotationTOverride;
    unsigned char mTwistAngleLimitMinusOverride;
    unsigned char mTwistAngleLimitPlusOverride;
};

}  // namespace phive
