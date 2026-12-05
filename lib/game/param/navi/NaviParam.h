#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class NaviParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mCommonFieldHintEvent;
    unsigned char mReserved40[0x78];
    sead::SafeString mNewProperty52;
    sead::SafeString mRupeeMaxGameData;
    float mAtArriveDistance;
    float mAtChangeRunSpeedFrameToPlayer;
    float mAtMoveFarDist;
    float mAtMoveNearDist;
    float mAtRunSpeed;
    float mAtRunSpeedApproachRatio;
    float mAtRunSpeedToPlayer;
    float mAtWalkSpeed;
    float mAtWalkSpeedApproachRatio;
    float mBreakHintEventTime;
    float mChatMinTime;
    float mCheckNearPosDeg;
    float mDashASDistance;
    float mDistPlayVoice;
    float mFarDist;
    float mFarDistWhenFollowPlayer;
    float mFitFollowMoveHeightDiff;
    float mInAnimationAcceleration;
    float mInAnimationMaxRange;
    float mInAnimationSpeed;
    float mInAnimationTime;
    float mIntervalPlayEnemyLockOnVoice;
    float mIntervalPlaySE;
    float mInTime;
    float mLockOnAcceleration;
    float mLockOnInitialDeg;
    float mLockOnInitialSpeed;
    float mLockOnRadius;
    float mLockOnSpeed;
    float mMoveDownRate;
    float mMoveFarDist;
    float mMoveNearDist;
    float mMoveTimeInStop;
    float mMoveUpRate;
    float mMoveYFirstMaxFrame;
    float mMoveYFirstUp;
    float mNearDist;
    float mNearDistWhenFollowPlayer;
    float mOutAnimationTime;
    float mPlayerFollowMoveDelay;
    float mPlayerTurnDeg;
    int mPlayerTurnWaitFrame;
    float mRotateLowerLimit;
    float mRotNearDist;
    float mRupeeMaxChatEventTime;
    int mRupeeMaxSetGameDataValue;
    float mShakeSidewaysDist;
    float mShakeSidewaysRotateRateMax;
    float mShakeSidewaysTime;
    float mTurnTimeInStop;
    float mUpVecRotateRateForMoveDir;
    float mUpVecRotateRateMax;
    float mWaitActionLerpPosTime;
    unsigned char mAtMoveNearDistOverride;
    unsigned char mAtMoveFarDistOverride;
    unsigned char mAtWalkSpeedOverride;
    unsigned char mAtRunSpeedOverride;
    unsigned char mAtRunSpeedToPlayerOverride;
    unsigned char mAtChangeRunSpeedFrameToPlayerOverride;
    unsigned char mAtWalkSpeedApproachRatioOverride;
    unsigned char mAtRunSpeedApproachRatioOverride;
    unsigned char mAtArriveDistanceOverride;
    unsigned char mMoveYFirstUpOverride;
    unsigned char mMoveYFirstMaxFrameOverride;
    unsigned char mMoveUpRateOverride;
    unsigned char mMoveDownRateOverride;
    unsigned char mMoveNearDistOverride;
    unsigned char mMoveFarDistOverride;
    unsigned char mDashASDistanceOverride;
    unsigned char mRotateLowerLimitOverride;
    unsigned char mUpVecRotateRateForMoveDirOverride;
    unsigned char mUpVecRotateRateMaxOverride;
    unsigned char mNearDistOverride;
    unsigned char mFarDistOverride;
    unsigned char mNearDistWhenFollowPlayerOverride;
    unsigned char mFarDistWhenFollowPlayerOverride;
    unsigned char mRotNearDistOverride;
    unsigned char mCheckNearPosDegOverride;
    unsigned char mPlayerFollowMoveDelayOverride;
    unsigned char mTurnTimeInStopOverride;
    unsigned char mMoveTimeInStopOverride;
    unsigned char mFitFollowMoveHeightDiffOverride;
    unsigned char mReserved1b9[0x3];
    unsigned char mInAnimationTimeOverride;
    unsigned char mInAnimationMaxRangeOverride;
    unsigned char mInAnimationSpeedOverride;
    unsigned char mInAnimationAccelerationOverride;
    unsigned char mOutAnimationTimeOverride;
    unsigned char mInTimeOverride;
    unsigned char mIntervalPlaySEOverride;
    unsigned char mDistPlayVoiceOverride;
    unsigned char mIntervalPlayEnemyLockOnVoiceOverride;
    unsigned char mChatMinTimeOverride;
    unsigned char mRupeeMaxChatEventTimeOverride;
    unsigned char mNewProperty52Override;
    unsigned char mRupeeMaxSetGameDataValueOverride;
    unsigned char mRupeeMaxGameDataOverride;
    unsigned char mCommonFieldHintEventOverride;
    unsigned char mBreakHintEventTimeOverride;
    unsigned char mLockOnRadiusOverride;
    unsigned char mLockOnSpeedOverride;
    unsigned char mLockOnInitialSpeedOverride;
    unsigned char mLockOnAccelerationOverride;
    unsigned char mLockOnInitialDegOverride;
    unsigned char mWaitActionLerpPosTimeOverride;
    unsigned char mShakeSidewaysTimeOverride;
    unsigned char mShakeSidewaysDistOverride;
    unsigned char mShakeSidewaysRotateRateMaxOverride;
    unsigned char mPlayerTurnWaitFrameOverride;
    unsigned char mPlayerTurnDegOverride;
};

}  // namespace game::navi
