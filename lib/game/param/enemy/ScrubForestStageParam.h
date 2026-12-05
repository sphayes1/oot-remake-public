#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubForestStageParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    pp::Angle mAngleSpeed;
    float mApproachPlayerDist;
    float mEventStartLookAroundFrame;
    float mFrameUntilDisapprove;
    float mHideDist;
    float mRandFrameUntilApprove;
    float mRandFrameUntilDisapprove;
    pp::Angle mRotReachAngle;
    pp::Angle mRotStartAngle;
    sead::Vector3f mShootPosOffsetAdult;
    sead::Vector3f mShootPosOffsetChild;
    float mSideWalkMaxDist;
    float mSideWalkMinDist;
    float mUntilApproachElderFrame;
    float mUntilApproachElderFrameRandom;
    float mUntilHappyFrame;
    float mUntilHappyFrameRandom;
    float mWaitFrame;
    float mWaitFrameOffset;
    unsigned char mRotStartAngleOverride;
    unsigned char mRotReachAngleOverride;
    unsigned char mApproachPlayerDistOverride;
    unsigned char mAngleSpeedOverride;
    unsigned char mHideDistOverride;
    unsigned char mEventStartLookAroundFrameOverride;
    unsigned char mRandFrameUntilApproveOverride;
    unsigned char mFrameUntilDisapproveOverride;
    unsigned char mRandFrameUntilDisapproveOverride;
    unsigned char mWaitFrameOverride;
    unsigned char mWaitFrameOffsetOverride;
    unsigned char mShootPosOffsetChildOverride;
    unsigned char mShootPosOffsetAdultOverride;
    unsigned char mSideWalkMinDistOverride;
    unsigned char mSideWalkMaxDistOverride;
    unsigned char mUntilApproachElderFrameOverride;
    unsigned char mUntilApproachElderFrameRandomOverride;
    unsigned char mUntilHappyFrameOverride;
    unsigned char mUntilHappyFrameRandomOverride;
};

}  // namespace game::enemy
