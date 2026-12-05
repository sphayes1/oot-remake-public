#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class PathfindingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mCharacterType;
    unsigned char mReserved50[0x8];
    float mAvoidanceSensorHeight;
    float mAvoidanceSensorRadiusScale;
    float mCharacterRadius;
    float mCollisionPenalty;
    float mDodgingPenalty;
    float mGoalReachedDistance;
    float mHeuristicWeight;
    float mHorizontalSearchDistance;
    float mHorizontalTolerance;
    int mMaxIterationNum;
    float mPenetrationPenalty;
    float mSearchCapsuleDistanceFactor;
    float mSearchCapsuleRadiusLimit;
    float mSearchLengthDistanceFactor;
    float mSearchLengthLimit;
    float mSidednessChangingPenalty;
    float mTurningRadiusMultiplier;
    float mUserEdgeEnteredDistance;
    float mVelocityHysteresis;
    float mVertexPullingDistance;
    float mVerticalSearchDistance;
    float mVerticalTolerance;
    float mWallFollowingAngleDeg;
    bool mEnableNavMesh;
    bool mEnableNavVolume;
    bool mIsAvoidMaterialLocalSteering;
    bool mIsAvoidMaterialNavigation;
    bool mIsEnableBoundaryGather;
    bool mIsEnableClearanceFilter;
    bool mIsEnableClusterGraph;
    bool mIsEnableVertexPulling;
    bool mIsUsePreferredSpeedAsLSSpeed;
    unsigned char mEnableNavMeshOverride;
    unsigned char mCharacterRadiusOverride;
    unsigned char mCharacterTypeOverride;
    unsigned char mIsEnableClusterGraphOverride;
    unsigned char mHeuristicWeightOverride;
    unsigned char mMaxIterationNumOverride;
    unsigned char mSearchCapsuleRadiusLimitOverride;
    unsigned char mSearchCapsuleDistanceFactorOverride;
    unsigned char mSearchLengthLimitOverride;
    unsigned char mSearchLengthDistanceFactorOverride;
    unsigned char mVerticalSearchDistanceOverride;
    unsigned char mHorizontalSearchDistanceOverride;
    unsigned char mGoalReachedDistanceOverride;
    unsigned char mVerticalToleranceOverride;
    unsigned char mHorizontalToleranceOverride;
    unsigned char mIsEnableVertexPullingOverride;
    unsigned char mVertexPullingDistanceOverride;
    unsigned char mIsEnableClearanceFilterOverride;
    unsigned char mTurningRadiusMultiplierOverride;
    unsigned char mUserEdgeEnteredDistanceOverride;
    unsigned char mIsUsePreferredSpeedAsLSSpeedOverride;
    unsigned char mAvoidanceSensorRadiusScaleOverride;
    unsigned char mAvoidanceSensorHeightOverride;
    unsigned char mIsEnableBoundaryGatherOverride;
    unsigned char mIsAvoidMaterialNavigationOverride;
    unsigned char mIsAvoidMaterialLocalSteeringOverride;
    unsigned char mPenetrationPenaltyOverride;
    unsigned char mDodgingPenaltyOverride;
    unsigned char mVelocityHysteresisOverride;
    unsigned char mSidednessChangingPenaltyOverride;
    unsigned char mWallFollowingAngleDegOverride;
    unsigned char mCollisionPenaltyOverride;
    unsigned char mEnableNavVolumeOverride;
};

}  // namespace engine::component
