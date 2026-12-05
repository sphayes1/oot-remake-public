#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FallingRockManager_05 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mExclusionXZAngle;
    float mExclusionXZAngle_Other;
    float mFallIntervalFrame;
    float mFallIntervalFrame_Other;
    float mFallRangeXZAngle;
    float mLaunchXZRange;
    float mRockMoveMaxTime;
    float mRockMoveMinTime;
    float mTargetHeight;
    float mTargetMaxDistance;
    float mTargetMinDistance;
    unsigned char mTargetHeightOverride;
    unsigned char mTargetMinDistanceOverride;
    unsigned char mTargetMaxDistanceOverride;
    unsigned char mFallRangeXZAngleOverride;
    unsigned char mExclusionXZAngleOverride;
    unsigned char mRockMoveMinTimeOverride;
    unsigned char mRockMoveMaxTimeOverride;
    unsigned char mFallIntervalFrameOverride;
    unsigned char mLaunchXZRangeOverride;
    unsigned char mFallIntervalFrame_OtherOverride;
    unsigned char mExclusionXZAngle_OtherOverride;
};

}  // namespace game::object
