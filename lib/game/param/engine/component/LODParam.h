#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class LODParamApplyScaleTypeToForbidPushJobValue : int;
enum class LODParamUseOcclusionQueryValue : int;

class LODParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mActorRadiusScale;
    LODParamApplyScaleTypeToForbidPushJobValue mApplyScaleTypeToForbidPushJob;
    int mAreaMiddle0DistanceScale;
    float mAreaNearDistance;
    int mCalcIntervalOnCalcSkipForce;
    float mCalcSkipRescueDistance;
    int mCalcSkipRescuePriority;
    int mClothSkipNearestPriority;
    int mDefaultForbidPushJobBlank;
    LODParamUseOcclusionQueryValue mEnableCalcSkip;
    LODParamUseOcclusionQueryValue mEnableClothSkip;
    LODParamUseOcclusionQueryValue mEnableClothSkipRescue;
    LODParamUseOcclusionQueryValue mEnableDrawSkip;
    float mForbidCalcSkipInFrontViewDist;
    int mForbidPushJobBlank;
    float mForbidPushJobDistance;
    float mForbidPushJobRadiusOutsideView;
    LODParamUseOcclusionQueryValue mIsCharacter;
    LODParamUseOcclusionQueryValue mIsClothSkipKeepAtInit;
    LODParamUseOcclusionQueryValue mIsConstActor;
    LODParamUseOcclusionQueryValue mUseOcclusionQuery;
    LODParamUseOcclusionQueryValue mUsePhysicsPause;
    bool mAlwaysForbidCalcOnSleepJob;
    bool mAlwaysForbidPushJob;
    bool mCheckMainRigidBodyTrackingBone;
    bool mDefaultForbidPushJobPostCalc;
    bool mDefaultForbidPushJobPostSensor;
    bool mDefaultForbidPushJobPreCalc;
    bool mEnableRescueDistanceLimit;
    bool mEnableRescueInOutsideViewFar;
    bool mEnableXLinkSkip;
    bool mForbidPushJobPostCalc;
    bool mForbidPushJobPostSensor;
    bool mForbidPushJobPreCalc;
    bool mIgnoreProhibitionByXLink;
    bool mIsAlwaysClothSkip;
    bool mIsAlwaysDisableInEventMember;
    bool mIsAutoPause;
    bool mIsCheckKinematicRigidBodyMove;
    bool mIsNoAutoParentOnModelBind;
    bool mJudgeCalcSupportBoneWithCloth;
    bool mUseActiveAsMoving;
    bool mUseAreaJudge;
    bool mUseOcclusionQuerySphere;
    unsigned char mIsAutoPauseOverride;
    unsigned char mDefaultForbidPushJobPreCalcOverride;
    unsigned char mDefaultForbidPushJobPostCalcOverride;
    unsigned char mDefaultForbidPushJobPostSensorOverride;
    unsigned char mDefaultForbidPushJobBlankOverride;
    unsigned char mAlwaysForbidPushJobOverride;
    unsigned char mForbidPushJobDistanceOverride;
    unsigned char mApplyScaleTypeToForbidPushJobOverride;
    unsigned char mForbidPushJobBlankOverride;
    unsigned char mForbidPushJobRadiusOutsideViewOverride;
    unsigned char mAlwaysForbidCalcOnSleepJobOverride;
    unsigned char mForbidPushJobPreCalcOverride;
    unsigned char mForbidPushJobPostCalcOverride;
    unsigned char mForbidPushJobPostSensorOverride;
    unsigned char mUseAreaJudgeOverride;
    unsigned char mUseOcclusionQueryOverride;
    unsigned char mUseOcclusionQuerySphereOverride;
    unsigned char mActorRadiusScaleOverride;
    unsigned char mAreaNearDistanceOverride;
    unsigned char mAreaMiddle0DistanceScaleOverride;
    unsigned char mEnableCalcSkipOverride;
    unsigned char mCalcIntervalOnCalcSkipForceOverride;
    unsigned char mEnableXLinkSkipOverride;
    unsigned char mJudgeCalcSupportBoneWithClothOverride;
    unsigned char mIsCheckKinematicRigidBodyMoveOverride;
    unsigned char mForbidCalcSkipInFrontViewDistOverride;
    unsigned char mEnableClothSkipOverride;
    unsigned char mIsAlwaysClothSkipOverride;
    unsigned char mEnableClothSkipRescueOverride;
    unsigned char mClothSkipNearestPriorityOverride;
    unsigned char mIsClothSkipKeepAtInitOverride;
    unsigned char mEnableDrawSkipOverride;
    unsigned char mCalcSkipRescuePriorityOverride;
    unsigned char mEnableRescueDistanceLimitOverride;
    unsigned char mCalcSkipRescueDistanceOverride;
    unsigned char mEnableRescueInOutsideViewFarOverride;
    unsigned char mIgnoreProhibitionByXLinkOverride;
    unsigned char mIsAlwaysDisableInEventMemberOverride;
    unsigned char mIsCharacterOverride;
    unsigned char mIsConstActorOverride;
    unsigned char mUsePhysicsPauseOverride;
    unsigned char mUseActiveAsMovingOverride;
    unsigned char mCheckMainRigidBodyTrackingBoneOverride;
    unsigned char mIsNoAutoParentOnModelBindOverride;
};

}  // namespace engine::component
