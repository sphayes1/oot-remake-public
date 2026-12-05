#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) PathFindingParamCollisionAvoidancePriorityValue : int;
enum class __attribute__((visibility("hidden"))) PathFindingParamFeedbackModeValue : int;

class PathFindingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getCharacterRadius();
    float& getSensorHeight();
    sead::SafeString& getCharacterType();
    game::component::PathFindingParamFeedbackModeValue& getFeedbackMode();
    sead::Vector3f& getFollowSurfaceCastVec();
    sead::Vector3f& getPositionOffsetLocal();
    bool& getIsAutoCalculateOffsetPos();
    int& getPredictedCornerBufferNum();
    bool& getIsEnableBoundaryGather();
    bool& getIsAvoidMaterialNavigation();
    bool& getIsAvoidMaterialLocalSteering();
    bool& getIsEnableVertexPullingLimit();
    float& getVertexPullingDistance();
    float& getHorizontalTolerance();
    float& getVerticalTolerance();
    game::component::PathFindingParamCollisionAvoidancePriorityValue& getCollisionAvoidancePriority();
    float& getDefaultGoalReachedDistance();
    float& getSearchRadius();
    float& getSearchCapsuleRadiusLimit();
    float& getSearchCapsuleDistanceFactor();
    float& getSearchLengthLimit();
    float& getSearchLengthDistanceFactor();
    float& getLeftTurningRadiusMultiplier();
    float& getRightTurningRadiusMultiplier();
    bool& getUseClusterGraph();
    bool& getUseLSSpeedAsPreferredSpeed();
    bool& getIsEnableClearanceFilter();
    float& getUserEdgeEnteredDistance();
    bool& getIsUseCostHandlerLockCV();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mCharacterType;
    float mCharacterRadius;
    PathFindingParamCollisionAvoidancePriorityValue mCollisionAvoidancePriority;
    float mDefaultGoalReachedDistance;
    PathFindingParamFeedbackModeValue mFeedbackMode;
    sead::Vector3f mFollowSurfaceCastVec;
    float mHorizontalTolerance;
    float mLeftTurningRadiusMultiplier;
    sead::Vector3f mPositionOffsetLocal;
    int mPredictedCornerBufferNum;
    float mRightTurningRadiusMultiplier;
    float mSearchCapsuleDistanceFactor;
    float mSearchCapsuleRadiusLimit;
    float mSearchLengthDistanceFactor;
    float mSearchLengthLimit;
    float mSearchRadius;
    float mSensorHeight;
    float mUserEdgeEnteredDistance;
    float mVertexPullingDistance;
    float mVerticalTolerance;
    bool mIsAutoCalculateOffsetPos;
    bool mIsAvoidMaterialLocalSteering;
    bool mIsAvoidMaterialNavigation;
    bool mIsEnableBoundaryGather;
    bool mIsEnableClearanceFilter;
    bool mIsEnableVertexPullingLimit;
    bool mIsUseCostHandlerLockCV;
    bool mUseClusterGraph;
    bool mUseLSSpeedAsPreferredSpeed;
    unsigned char mCharacterRadiusOverride;
    unsigned char mSensorHeightOverride;
    unsigned char mCharacterTypeOverride;
    unsigned char mFeedbackModeOverride;
    unsigned char mFollowSurfaceCastVecOverride;
    unsigned char mPositionOffsetLocalOverride;
    unsigned char mIsAutoCalculateOffsetPosOverride;
    unsigned char mPredictedCornerBufferNumOverride;
    unsigned char mIsEnableBoundaryGatherOverride;
    unsigned char mIsAvoidMaterialNavigationOverride;
    unsigned char mIsAvoidMaterialLocalSteeringOverride;
    unsigned char mIsEnableVertexPullingLimitOverride;
    unsigned char mVertexPullingDistanceOverride;
    unsigned char mHorizontalToleranceOverride;
    unsigned char mVerticalToleranceOverride;
    unsigned char mCollisionAvoidancePriorityOverride;
    unsigned char mDefaultGoalReachedDistanceOverride;
    unsigned char mSearchRadiusOverride;
    unsigned char mSearchCapsuleRadiusLimitOverride;
    unsigned char mSearchCapsuleDistanceFactorOverride;
    unsigned char mSearchLengthLimitOverride;
    unsigned char mSearchLengthDistanceFactorOverride;
    unsigned char mLeftTurningRadiusMultiplierOverride;
    unsigned char mRightTurningRadiusMultiplierOverride;
    unsigned char mUseClusterGraphOverride;
    unsigned char mUseLSSpeedAsPreferredSpeedOverride;
    unsigned char mIsEnableClearanceFilterOverride;
    unsigned char mUserEdgeEnteredDistanceOverride;
    unsigned char mIsUseCostHandlerLockCVOverride;
};

}  // namespace game::component
