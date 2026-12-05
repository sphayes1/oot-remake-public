#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookIKResourceBoneUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mInertialMotionDampingCoeff;
    float mInertialMotionSpeedMax;
    float mInertialMotionStiffness;
    float mInertialMotionStiffnessDiffMax;
    float mMoveWeightBase;
    float mMoveWeightVertical;
    float mRollAdjustFollowRate;
    float mRollAdjustStiffness;
    float mTargetFollowRate;
    float mTargetFollowSpeedMax;
    float mTargetFollowSpeedMin;
    bool mEnableInertialMotion;
    unsigned char mMoveWeightBaseOverride;
    unsigned char mMoveWeightVerticalOverride;
    unsigned char mEnableInertialMotionOverride;
    unsigned char mTargetFollowRateOverride;
    unsigned char mRollAdjustFollowRateOverride;
    unsigned char mTargetFollowSpeedMaxOverride;
    unsigned char mTargetFollowSpeedMinOverride;
    unsigned char mInertialMotionStiffnessOverride;
    unsigned char mRollAdjustStiffnessOverride;
    unsigned char mInertialMotionDampingCoeffOverride;
    unsigned char mInertialMotionStiffnessDiffMaxOverride;
    unsigned char mInertialMotionSpeedMaxOverride;
};

}  // namespace phive
