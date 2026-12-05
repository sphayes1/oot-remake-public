#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::cskip {

class InitParametersIsCharacterValue;
class InitParametersApplyScaleTypeToForbidPushJobValue;

class InitParameters {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsAutoPause();
    engine::cskip::InitParametersIsCharacterValue& getIsCharacter();
    engine::cskip::InitParametersIsCharacterValue& getIsConstActor();
    engine::cskip::InitParametersIsCharacterValue& getUsePhysicsPause();
    bool& getUseActiveAsMoving();
    bool& getCheckMainRigidBodyTrackingBone();
    bool& getIsNoAutoParentOnModelBind();
    bool& getIsUseModelBindParent();
    bool& getDefaultForbidPushJobPreCalc();
    bool& getDefaultForbidPushJobPostCalc();
    bool& getDefaultForbidPushJobPostSensor();
    int& getDefaultForbidPushJobBlank();
    bool& getAlwaysForbidPushJob();
    float& getForbidPushJobDistance();
    engine::cskip::InitParametersApplyScaleTypeToForbidPushJobValue& getApplyScaleTypeToForbidPushJob();
    int& getForbidPushJobBlank();
    float& getForbidPushJobRadiusOutsideView();
    bool& getAlwaysForbidCalcOnSleepJob();
    bool& getForbidPushJobPreCalc();
    bool& getForbidPushJobPostCalc();
    bool& getForbidPushJobPostSensor();
    bool& getUsePhysicsPauseOnForbidPushJob();
    bool& getUseAreaJudge();
    engine::cskip::InitParametersIsCharacterValue& getUseOcclusionQuery();
    bool& getUseOcclusionQuerySphere();
    float& getActorRadiusScale();
    float& getAreaNearDistance();
    float& getAreaMiddle0DistanceScale();
    engine::cskip::InitParametersIsCharacterValue& getEnableCalcSkipGlobal();
    bool& getEnableCalcAndPhysicsSkip();
    int& getCalcIntervalOnCalcSkipForce();
    bool& getIsCheckKinematicRigidBodyMove();
    float& getForbidCalcSkipInFrontViewDist();
    bool& getIsAlwaysDisableInEventMember();
    int& getCalcSkipRescuePriority();
    bool& getEnableRescueDistanceLimit();
    float& getCalcSkipRescueDistance();
    bool& getEnableRescueInOutsideViewFar();
    engine::cskip::InitParametersIsCharacterValue& getEnableDrawSkip();
    engine::cskip::InitParametersIsCharacterValue& getEnableClothSkip();
    bool& getIsAlwaysClothSkip();
    engine::cskip::InitParametersIsCharacterValue& getEnableClothSkipRescue();
    int& getClothSkipRescueType();
    engine::cskip::InitParametersIsCharacterValue& getIsKinematicsSkipKeepAtInit();
    bool& getEnableXLinkSkip();
    bool& getIgnoreProhibitionByXLink();
};

}  // namespace engine::cskip
