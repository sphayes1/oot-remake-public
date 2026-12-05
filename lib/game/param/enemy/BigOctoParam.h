#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BigOctoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    int mDamageLandBackNum;
    int mDamageLandBackNumHalf;
    int mDamageLandFrontNum;
    int mDamageLandFrontNumHalf;
    int mHalfLifeDamageLand;
    float mIsNearLength;
    int mLimitFrontRotate;
    float mMoveSpeed;
    float mMoveSpeedApproachRate;
    float mNearMoveSpeed;
    float mRotateRatioBack;
    float mRotateRatioFront;
    float mRotateTime;
    float mShabomCreateDig;
    float mShabomCreateOffsetY;
    float mShabomCreateOffsetZ;
    float mShabomRandDeg;
    float mShabomSpinOffsetRandom;
    float mShabomSpinOffsetY;
    float mShabomSpinOffsetZ;
    float mStartJumpHight;
    float mStunRotSpeed;
    float mTurnAroundDistance;
    float mTurnAroundTime;
    float mWarpDistance;
    float mWarpHiddenTime;
    float mWarpStunConditionTemporaryTime;
    float mWarpTime;
    float mWeakPointEndWaitTime;
    sead::Vector3f mWeakpointNaviPosOffset;
    bool mIsDamageLandShabomEnable;
    unsigned char mMoveSpeedOverride;
    unsigned char mMoveSpeedApproachRateOverride;
    unsigned char mNearMoveSpeedOverride;
    unsigned char mIsNearLengthOverride;
    unsigned char mStartJumpHightOverride;
    unsigned char mRotateTimeOverride;
    unsigned char mRotateRatioFrontOverride;
    unsigned char mRotateRatioBackOverride;
    unsigned char mLimitFrontRotateOverride;
    unsigned char mTurnAroundTimeOverride;
    unsigned char mTurnAroundDistanceOverride;
    unsigned char mWarpTimeOverride;
    unsigned char mWarpDistanceOverride;
    unsigned char mStunRotSpeedOverride;
    unsigned char mWeakPointEndWaitTimeOverride;
    unsigned char mWarpHiddenTimeOverride;
    unsigned char mShabomRandDegOverride;
    unsigned char mIsDamageLandShabomEnableOverride;
    unsigned char mDamageLandFrontNumOverride;
    unsigned char mDamageLandBackNumOverride;
    unsigned char mHalfLifeDamageLandOverride;
    unsigned char mDamageLandFrontNumHalfOverride;
    unsigned char mDamageLandBackNumHalfOverride;
    unsigned char mShabomCreateDigOverride;
    unsigned char mShabomCreateOffsetYOverride;
    unsigned char mShabomCreateOffsetZOverride;
    unsigned char mShabomSpinOffsetZOverride;
    unsigned char mShabomSpinOffsetYOverride;
    unsigned char mShabomSpinOffsetRandomOverride;
    unsigned char mReservedfe[0x1];
    unsigned char mWarpStunConditionTemporaryTimeOverride;
    unsigned char mWeakpointNaviPosOffsetOverride;
};

}  // namespace game::enemy
