#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::cskip {

enum class InitParametersApplyScaleTypeToForbidPushJobValue : int;
enum class InitParametersIsCharacterValue : int;

class InitParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mActorRadiusScale;
    InitParametersApplyScaleTypeToForbidPushJobValue mApplyScaleTypeToForbidPushJob;
    float mAreaMiddle0DistanceScale;
    float mAreaNearDistance;
    int mCalcIntervalOnCalcSkipForce;
    float mCalcSkipRescueDistance;
    int mCalcSkipRescuePriority;
    int mClothSkipRescueType;
    int mDefaultForbidPushJobBlank;
    InitParametersIsCharacterValue mEnableCalcSkipGlobal;
    InitParametersIsCharacterValue mEnableClothSkip;
    InitParametersIsCharacterValue mEnableClothSkipRescue;
    InitParametersIsCharacterValue mEnableDrawSkip;
    float mForbidCalcSkipInFrontViewDist;
    int mForbidPushJobBlank;
    float mForbidPushJobDistance;
    float mForbidPushJobRadiusOutsideView;
    InitParametersIsCharacterValue mIsCharacter;
    InitParametersIsCharacterValue mIsConstActor;
    InitParametersIsCharacterValue mIsKinematicsSkipKeepAtInit;
    InitParametersIsCharacterValue mUseOcclusionQuery;
    InitParametersIsCharacterValue mUsePhysicsPause;
    bool mAlwaysForbidCalcOnSleepJob;
    bool mAlwaysForbidPushJob;
    bool mCheckMainRigidBodyTrackingBone;
    bool mDefaultForbidPushJobPostCalc;
    bool mDefaultForbidPushJobPostSensor;
    bool mDefaultForbidPushJobPreCalc;
    bool mEnableCalcAndPhysicsSkip;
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
    bool mIsUseModelBindParent;
    bool mUseActiveAsMoving;
    bool mUseAreaJudge;
    bool mUseOcclusionQuerySphere;
    bool mUsePhysicsPauseOnForbidPushJob;
    unsigned char mIsAutoPauseOverride;
    unsigned char mIsCharacterOverride;
    unsigned char mIsConstActorOverride;
    unsigned char mUsePhysicsPauseOverride;
    unsigned char mUseActiveAsMovingOverride;
    unsigned char mCheckMainRigidBodyTrackingBoneOverride;
    unsigned char mIsNoAutoParentOnModelBindOverride;
    unsigned char mIsUseModelBindParentOverride;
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
    unsigned char mUsePhysicsPauseOnForbidPushJobOverride;
    unsigned char mUseAreaJudgeOverride;
    unsigned char mUseOcclusionQueryOverride;
    unsigned char mUseOcclusionQuerySphereOverride;
    unsigned char mActorRadiusScaleOverride;
    unsigned char mAreaNearDistanceOverride;
    unsigned char mAreaMiddle0DistanceScaleOverride;
    unsigned char mEnableCalcSkipGlobalOverride;
    unsigned char mEnableCalcAndPhysicsSkipOverride;
    unsigned char mCalcIntervalOnCalcSkipForceOverride;
    unsigned char mIsCheckKinematicRigidBodyMoveOverride;
    unsigned char mForbidCalcSkipInFrontViewDistOverride;
    unsigned char mIsAlwaysDisableInEventMemberOverride;
    unsigned char mCalcSkipRescuePriorityOverride;
    unsigned char mEnableRescueDistanceLimitOverride;
    unsigned char mCalcSkipRescueDistanceOverride;
    unsigned char mEnableRescueInOutsideViewFarOverride;
    unsigned char mEnableDrawSkipOverride;
    unsigned char mEnableClothSkipOverride;
    unsigned char mIsAlwaysClothSkipOverride;
    unsigned char mEnableClothSkipRescueOverride;
    unsigned char mClothSkipRescueTypeOverride;
    unsigned char mIsKinematicsSkipKeepAtInitOverride;
    unsigned char mEnableXLinkSkipOverride;
    unsigned char mIgnoreProhibitionByXLinkOverride;
};

}  // namespace engine::cskip
