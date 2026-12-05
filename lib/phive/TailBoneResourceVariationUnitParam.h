#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x70];
    float mBendHorizontalAngleLimit;
    float mBendVerticalAngleLimit;
    float mHorizontalDampingRate;
    float mHorizontalStiffnessRate;
    int mMovingAverageWindowNum;
    float mSimulationBaseDamping;
    float mSimulationBasePosDiffAddRate;
    float mSimulationBaseStiffness;
    float mTracingModeTransitionTime;
    float mTwistBaseApproachRate;
    float mTwistLimitAngle;
    float mVerticalDampingRate;
    float mVerticalStiffnessRate;
    bool mEnableBendAngleLimit;
    bool mEnableKeepBoneRelativePosition;
    bool mEnableMovingAverageBasePosture;
    bool mEnableTracingMode;
    bool mEnableTwistSimulation;
    unsigned char mSimulationBaseStiffnessOverride;
    unsigned char mSimulationBaseDampingOverride;
    unsigned char mVerticalStiffnessRateOverride;
    unsigned char mVerticalDampingRateOverride;
    unsigned char mHorizontalStiffnessRateOverride;
    unsigned char mHorizontalDampingRateOverride;
    unsigned char mEnableTwistSimulationOverride;
    unsigned char mTwistBaseApproachRateOverride;
    unsigned char mTwistLimitAngleOverride;
    unsigned char mSimulationBasePosDiffAddRateOverride;
    unsigned char mEnableKeepBoneRelativePositionOverride;
    unsigned char mEnableBendAngleLimitOverride;
    unsigned char mBendVerticalAngleLimitOverride;
    unsigned char mBendHorizontalAngleLimitOverride;
    unsigned char mReservedb7[0x1];
    unsigned char mEnableTracingModeOverride;
    unsigned char mTracingModeTransitionTimeOverride;
    unsigned char mEnableMovingAverageBasePostureOverride;
    unsigned char mMovingAverageWindowNumOverride;
};

}  // namespace phive
