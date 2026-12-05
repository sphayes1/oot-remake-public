#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryActorGetNearestPointOnRail : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<float> mDistanceOnRail;
    ParamPtr<bool> mIsUseBasePos;
    ParamPtr<sead::Vector3f> mBasePos;
    ParamPtr<sead::Vector3f> mPointPos;
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mIsOnRail;
    ParamPtr<int32_t> mNextRailPointIndex;
    ParamPtr<int32_t> mPrevRailPointIndex;
    ParamPtr<bool> mIsOnRailPoint;
    ParamPtr<int32_t> mOnRailPointIndex;
    ParamPtr<bool> mIsOnEndPoint;
};

class QueryPathfindingCheckLineOfSight : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mUseStartPosition;
    ParamPtr<sead::Vector3f> mStartPosition;
    ParamPtr<sead::Vector3f> mGoalPosition;
    ParamPtr<bool> mHasLineOfSight;
    ParamPtr<bool> mIsValidActualStartPos;
    ParamPtr<sead::Vector3f> mActualStartPos;
    ParamPtr<bool> mIsValidActualGoalPos;
    ParamPtr<sead::Vector3f> mActualGoalPos;
    ParamPtr<bool> mIsValidFinalPos;
    ParamPtr<sead::Vector3f> mFinalPos;
    ParamPtr<bool> mIsValidHitPos;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryGetNaviAttentionInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x18];
    ParamPtr<bool> mIsValidActorLink;
    ParamPtr<void*> mActorLink;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<void*> mRotation;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mRange;
    ParamPtr<float> mAtArrivedDistance;
    ParamPtr<int32_t> mAffiliation;
    ParamPtr<sead::Vector3f> mLockOnPosition;
    ParamPtr<int32_t> mMessageExtensionId;
    ParamPtr<bool> mIsMoveAsEnemy;
    ParamPtr<bool> mIsLockOnAsEnemy;
};

class QueryPathfindingCheckLineOfSightWithLimitedAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLOSResultMode;
    ParamPtr<bool> mUseFinalPosForFurthestHitPos;
    ParamPtr<sead::Vector3f> mCenterDir;
    ParamPtr<float> mDirRangeDeg;
    ParamPtr<int32_t> mNumChecks;
    ParamPtr<float> mDist;
    ParamPtr<bool> mIsSelectNearestGoal;
    ParamPtr<bool> mConsiderTerritory;
    StringParameter mTerritoryUserRatioKey;
    ParamPtr<int32_t> mCharacterType;
    ParamPtr<bool> mUseStartPos;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<sead::Vector3f> mFurthestHitPos;
    ParamPtr<bool> mIsValid;
    ParamPtr<bool> mLOSResult;
    ParamPtr<bool> mIsAllSuccess;
};

class ExecuteNaviBallonMessageRequest : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mTypeName;
    ParamPtr<bool> mIsEmotionChange;
    ParamPtr<int32_t> mEmotionType;
    ParamPtr<float> mEmotionTime;
    ParamPtr<int32_t> mLookTarget;
    ParamPtr<float> mLookTimeSec;
    ParamPtr<sead::Vector3f> mLookWorldPos;
    ParamPtr<bool> mIsCancelAtObjectAttention;
    ParamPtr<bool> mIsCancelAtEnemyAttention;
};

class QueryTargetGetTargetInfoForNavi : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
    ParamPtr<bool> mIsValidTargetInfo;
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<sead::Vector3f> mCursorPos;
    ParamPtr<sead::Vector3f> mLookAtPos;
    ParamPtr<sead::Vector3f> mOverHeadPos;
    ParamPtr<sead::Vector3f> mRootPos;
    ParamPtr<bool> mIsValidRot;
    ParamPtr<void*> mRot;
    ParamPtr<bool> mIsValidVelocity;
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<sead::Vector3f> mForwardDir;
    ParamPtr<float> mRange;
    ParamPtr<bool> mIsValidAnotherPos;
    ParamPtr<sead::Vector3f> mAnotherPos;
};

class QueryCheckCliffWithLOS : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckDistance;
    ParamPtr<bool> mIsCheckBackward;
    ParamPtr<bool> mSetCheckDirection;
    ParamPtr<sead::Vector3f> mCheckDirection;
    ParamPtr<int32_t> mCharacterType;
    ParamPtr<bool> mIsCliff;
    ParamPtr<sead::Vector3f> mHitPos;
    ParamPtr<sead::Vector3f> mFinalPos;
};

class QueryActorGetNearestPointOnRailInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailIndex;
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mPointPos;
    ParamPtr<int32_t> mNerestIndex;
    ParamPtr<int32_t> mNextRailPointIndex;
    ParamPtr<int32_t> mPrevRailPointIndex;
    ParamPtr<float> mLength;
};

class QueryNaviGetPlayerInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<sead::Vector3f> mRootPosition;
    ParamPtr<sead::Vector3f> mHeadPosition;
    ParamPtr<void*> mRot;
    ParamPtr<sead::Vector3f> mSpeed;
    ParamPtr<float> mRange;
    ParamPtr<bool> mIsWarp;
    ParamPtr<bool> mIsChild;
};

class ExecutePathfindingRequestPathWithAngleContinuouslyModule : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<float> mAngleLimit;
    ParamPtr<float> mRadiusLimit;
    ParamPtr<float> mDirRandomMinRatio;
    ParamPtr<float> mForwardDirDistCoefficient;
    ParamPtr<float> mRejectDistRatio;
    ParamPtr<float> mContinueAddSearchAngle;
    ParamPtr<float> mContinueReduceDistRatio;
    ParamPtr<float> mContinueReduceRejectDistRatio;
    ParamPtr<float> mSearchNextPathRadius;
    ParamPtr<sead::Vector3f> mTargetDir;
    ParamPtr<bool> mResetSearchPathContinueCount;
    ParamPtr<int32_t> mSearchPathContinueCount;
};

class QueryPathfindingCheckLineOfSightWithDir : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDirection;
    ParamPtr<float> mDistance;
    ParamPtr<bool> mUseStartPos;
    ParamPtr<sead::Vector3f> mStartPos;
    ParamPtr<bool> mUseClosestPointSearchRadius;
    ParamPtr<float> mClosestPointSearchRadius;
    ParamPtr<bool> mHasLineOfSight;
    ParamPtr<bool> mIsValidActualStartPos;
    ParamPtr<sead::Vector3f> mActualStartPos;
    ParamPtr<bool> mIsValidFinalPos;
    ParamPtr<sead::Vector3f> mFinalPos;
    ParamPtr<bool> mIsValidHitPos;
    ParamPtr<sead::Vector3f> mHitPos;
};

class QueryPerceptionGetDirAwayFromAllies : public TypedParameterNode {
public:
    void bindParameters();

private:
   [[maybe_unused]] uint8_t mNodeState[0x10];
    ParamPtr<sead::Vector3f> mFacePos;
    ParamPtr<bool> mIgnoreOppsiteDirToFace;
    ParamPtr<float> mValidDistance;
    ParamPtr<bool> mIsAwayFromFire;
    ParamPtr<bool> mIsCheckCounter;
    ParamPtr<float> mCounter;
    ParamPtr<bool> mIsResultValid;
    ParamPtr<sead::Vector3f> mResultDir;
    ParamPtr<bool> mIsContactFire;
    ParamPtr<sead::Vector3f> mDirToContactFire;
    ParamPtr<bool> mIsUpdateResultDir;
};

class QueryNaviGetHintCameraTargetInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mLookAtPos;
    ParamPtr<float> mToleranceAngle;
    ParamPtr<sead::Vector3f> mAABBMin;
    ParamPtr<sead::Vector3f> mAABBMax;
    ParamPtr<float> mMaxFovy;
    ParamPtr<float> mMinFovy;
    ParamPtr<float> mMaxFovyAABBAreaRate;
    ParamPtr<float> mMinFovyAABBAreaRate;
};

}  // namespace game::ai
