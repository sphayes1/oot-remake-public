#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RagdollJointParamHingeAxisValue : int;
enum class __attribute__((visibility("hidden"))) RagdollJointParamTypeValue : int;

class RagdollJointParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mConeAngle;
    float mConeOffset;
    float mFriction;
    float mHingeAngleMax;
    float mHingeAngleMin;
    RagdollJointParamHingeAxisValue mHingeAxis;
    float mPlaneAngleMax;
    float mPlaneAngleMin;
    sead::Vector3f mRotationOffset;
    float mTwistAngleMax;
    float mTwistAngleMin;
    RagdollJointParamTypeValue mType;
    unsigned char mTypeOverride;
    unsigned char mConeAngleOverride;
    unsigned char mPlaneAngleMinOverride;
    unsigned char mPlaneAngleMaxOverride;
    unsigned char mTwistAngleMinOverride;
    unsigned char mTwistAngleMaxOverride;
    unsigned char mHingeAxisOverride;
    unsigned char mHingeAngleMinOverride;
    unsigned char mHingeAngleMaxOverride;
    unsigned char mFrictionOverride;
    unsigned char mRotationOffsetOverride;
    unsigned char mConeOffsetOverride;
};

}  // namespace phive
