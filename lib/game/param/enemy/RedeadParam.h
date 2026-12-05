#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor { class GameParameterBase; }

namespace game::enemy {

class RedeadParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mAttackEndRetreatFrame;
    sead::SafeString mIKBoneLAdult;
    sead::SafeString mIKBoneLChild;
    sead::SafeString mIKBoneRAdult;
    sead::SafeString mIKBoneRChild;
    float mAnticipateEnableAngle;
    float mAnticipateEnableAngleInTown;
    float mAnticipateEnableDist;
    float mAnticipateEnableDistInTown;
    float mAnticipateMinFrame;
    float mAnticipateMinFrameFirst;
    float mAnticipateMinFrameInArea;
    float mAnticipateRemainingCoolTime;
    float mAnticipateReplayFrame;
    pp::Angle mAttackAngle;
    pp::Angle mAttackAngleOutsideNavMesh;
    pp::Angle mAttackAngleOutsideNavMeshChild;
    pp::Angle mAttackBeforeNotRunAngle;
    float mAttackBeforeNotRunDist;
    float mAttackBeforeReachingThreshold;
    float mAttackBeforeRotRate;
    pp::Angle mAttackBeforeRotSpeed;
    float mAttackDist;
    float mAttackDistOutsideNavMesh;
    float mAttackDistOutsideNavMeshChild;
    float mAttackTimeOutTime;
    float mChangeAttackStartElapsedTime;
    float mDisableLookIKDist;
    float mDisableLookIKHeight;
    float mEnableLookIKDist;
    float mFirstSleepParalysisEnableFrame;
    sead::Vector3f mIKOffsetLAdult;
    sead::Vector3f mIKOffsetLChild;
    sead::Vector3f mIKOffsetRAdult;
    sead::Vector3f mIKOffsetRChild;
    int mLandBattleLimitNum;
    float mLogicDieFrame;
    float mParalysisEnableAngleDiff;
    float mParalysisEnableAngleDiffInTown;
    float mParalysisEnableDistMax;
    float mParalysisEnableDistMaxInTown;
    float mParalysisEnableDistMin;
    float mParalysisEnableDistMinInTown;
    float mRidablePosLerpFrame;
    float mRunDistOutsideNavMesh;
    float mRunDistOutsideNavMeshLOS;
    float mSleepParalysisWalkReachDist;
    float mStartRestraintFrame;
    float mStartRestraintOffsetFrame;
    float mStopRestraintFrame;
    float mStopRestraintOffsetFrame;
    float mTiredLoopFrame;
    float mWaitFrameFromLostTarget;
    bool mIsEnableLandBattleLimit;
    bool mIsRespawn;
    bool mIsUseAttackBeforeRotParam;
    unsigned char mIsEnableLandBattleLimitOverride;
    unsigned char mLandBattleLimitNumOverride;
    unsigned char mWaitFrameFromLostTargetOverride;
    unsigned char mLogicDieFrameOverride;
    unsigned char mEnableLookIKDistOverride;
    unsigned char mDisableLookIKDistOverride;
    unsigned char mDisableLookIKHeightOverride;
    unsigned char mAnticipateEnableAngleOverride;
    unsigned char mAnticipateEnableDistOverride;
    unsigned char mAnticipateEnableAngleInTownOverride;
    unsigned char mAnticipateEnableDistInTownOverride;
    unsigned char mAnticipateRemainingCoolTimeOverride;
    unsigned char mAnticipateMinFrameFirstOverride;
    unsigned char mAnticipateMinFrameInAreaOverride;
    unsigned char mAnticipateMinFrameOverride;
    unsigned char mAnticipateReplayFrameOverride;
    unsigned char mParalysisEnableAngleDiffOverride;
    unsigned char mParalysisEnableDistMinOverride;
    unsigned char mParalysisEnableDistMaxOverride;
    unsigned char mParalysisEnableAngleDiffInTownOverride;
    unsigned char mParalysisEnableDistMinInTownOverride;
    unsigned char mParalysisEnableDistMaxInTownOverride;
    unsigned char mSleepParalysisWalkReachDistOverride;
    unsigned char mFirstSleepParalysisEnableFrameOverride;
    unsigned char mTiredLoopFrameOverride;
    unsigned char mRunDistOutsideNavMeshOverride;
    unsigned char mRunDistOutsideNavMeshLOSOverride;
    unsigned char mAttackDistOutsideNavMeshChildOverride;
    unsigned char mAttackAngleOutsideNavMeshChildOverride;
    unsigned char mAttackDistOutsideNavMeshOverride;
    unsigned char mAttackAngleOutsideNavMeshOverride;
    unsigned char mAttackDistOverride;
    unsigned char mAttackAngleOverride;
    unsigned char mAttackBeforeNotRunDistOverride;
    unsigned char mAttackBeforeNotRunAngleOverride;
    unsigned char mChangeAttackStartElapsedTimeOverride;
    unsigned char mAttackTimeOutTimeOverride;
    unsigned char mRidablePosLerpFrameOverride;
    unsigned char mIsUseAttackBeforeRotParamOverride;
    unsigned char mAttackBeforeRotSpeedOverride;
    unsigned char mAttackBeforeRotRateOverride;
    unsigned char mAttackBeforeReachingThresholdOverride;
    unsigned char mAttackEndRetreatFrameOverride;
    unsigned char mStopRestraintFrameOverride;
    unsigned char mStopRestraintOffsetFrameOverride;
    unsigned char mStartRestraintFrameOverride;
    unsigned char mStartRestraintOffsetFrameOverride;
    unsigned char mIKBoneRChildOverride;
    unsigned char mIKOffsetRChildOverride;
    unsigned char mIKBoneLChildOverride;
    unsigned char mIKOffsetLChildOverride;
    unsigned char mIKBoneRAdultOverride;
    unsigned char mIKOffsetRAdultOverride;
    unsigned char mIKBoneLAdultOverride;
    unsigned char mIKOffsetLAdultOverride;
    unsigned char mIsRespawnOverride;
};

}  // namespace game::enemy
