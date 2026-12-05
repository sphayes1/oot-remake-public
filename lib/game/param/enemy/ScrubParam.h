#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEscapeMessageID;
    sead::SafeString mTerrorMessageID;
    float mAfterAttackWaitFrame;
    float mAfterEscapeHideFrame;
    float mAppearRange;
    float mBeforeAttackWaitFrame;
    float mBulletSpeed;
    pp::Angle mDisableAttentionAngle;
    float mDisableAttentionDist;
    float mDisappearRange;
    float mEscapeAngleSpeed;
    float mEscapeMessageDispFrame;
    float mEscapeSpeed;
    float mGiveUpJumpHeight;
    float mLerpSpeed;
    sead::Vector3f mLockOnPosOffsetAppear;
    sead::Vector3f mLockOnPosOffsetDisappear;
    sead::Vector3f mLockOnPosOffsetHeadAppear;
    float mLockOnPosOffsetLerpRate;
    sead::Vector3f mOtherLookPosOffsetAppear;
    sead::Vector3f mOtherLookPosOffsetDisappear;
    sead::Vector3f mOtherLookPosOffsetHeadAppear;
    float mOtherLookPosOffsetLerpRate;
    float mReactionHideFrame;
    float mRotateSpeed;
    float mRunAwayEventSuccessFrame;
    float mSearchFromHideFrame;
    float mSearchFromHideRandomFrame;
    float mShootableCheckAngle;
    float mShootableCheckDist;
    float mTerrorMessageDispFrame;
    float mWalkSpeed;
    unsigned char mDisappearRangeOverride;
    unsigned char mAppearRangeOverride;
    unsigned char mBeforeAttackWaitFrameOverride;
    unsigned char mAfterAttackWaitFrameOverride;
    unsigned char mLerpSpeedOverride;
    unsigned char mRotateSpeedOverride;
    unsigned char mEscapeSpeedOverride;
    unsigned char mEscapeAngleSpeedOverride;
    unsigned char mSearchFromHideFrameOverride;
    unsigned char mSearchFromHideRandomFrameOverride;
    unsigned char mReactionHideFrameOverride;
    unsigned char mAfterEscapeHideFrameOverride;
    unsigned char mBulletSpeedOverride;
    unsigned char mRunAwayEventSuccessFrameOverride;
    unsigned char mDisableAttentionDistOverride;
    unsigned char mDisableAttentionAngleOverride;
    unsigned char mGiveUpJumpHeightOverride;
    unsigned char mEscapeMessageIDOverride;
    unsigned char mEscapeMessageDispFrameOverride;
    unsigned char mTerrorMessageIDOverride;
    unsigned char mTerrorMessageDispFrameOverride;
    unsigned char mWalkSpeedOverride;
    unsigned char mOtherLookPosOffsetDisappearOverride;
    unsigned char mOtherLookPosOffsetHeadAppearOverride;
    unsigned char mOtherLookPosOffsetAppearOverride;
    unsigned char mOtherLookPosOffsetLerpRateOverride;
    unsigned char mLockOnPosOffsetDisappearOverride;
    unsigned char mLockOnPosOffsetHeadAppearOverride;
    unsigned char mLockOnPosOffsetAppearOverride;
    unsigned char mLockOnPosOffsetLerpRateOverride;
    unsigned char mShootableCheckDistOverride;
    unsigned char mShootableCheckAngleOverride;
};

}  // namespace game::enemy
