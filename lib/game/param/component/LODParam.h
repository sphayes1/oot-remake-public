#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class LODParamApplyScaleTypeToForbidPushJobValue;
class LODParamUseOcclusionQueryValue;

class LODParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsAutoPause();
    bool& getDefaultForbidPushJobPreCalc();
    bool& getDefaultForbidPushJobPostCalc();
    bool& getDefaultForbidPushJobPostSensor();
    int& getDefaultForbidPushJobBlank();
    bool& getAlwaysForbidPushJob();
    float& getForbidPushJobDistance();
    engine::component::LODParamApplyScaleTypeToForbidPushJobValue& getApplyScaleTypeToForbidPushJob();
    int& getForbidPushJobBlank();
    float& getForbidPushJobRadiusOutsideView();
    bool& getAlwaysForbidCalcOnSleepJob();
    bool& getForbidPushJobPreCalc();
    bool& getForbidPushJobPostCalc();
    bool& getForbidPushJobPostSensor();
    bool& getUseAreaJudge();
    engine::component::LODParamUseOcclusionQueryValue& getUseOcclusionQuery();
    bool& getUseOcclusionQuerySphere();
    float& getActorRadiusScale();
    float& getAreaNearDistance();
    int& getAreaMiddle0DistanceScale();
    engine::component::LODParamUseOcclusionQueryValue& getEnableCalcSkip();
    int& getCalcIntervalOnCalcSkipForce();
    bool& getEnableXLinkSkip();
    bool& getJudgeCalcSupportBoneWithCloth();
    bool& getIsCheckKinematicRigidBodyMove();
    float& getForbidCalcSkipInFrontViewDist();
    engine::component::LODParamUseOcclusionQueryValue& getEnableClothSkip();
    bool& getIsAlwaysClothSkip();
    engine::component::LODParamUseOcclusionQueryValue& getEnableClothSkipRescue();
    int& getClothSkipNearestPriority();
    engine::component::LODParamUseOcclusionQueryValue& getIsClothSkipKeepAtInit();
    engine::component::LODParamUseOcclusionQueryValue& getEnableDrawSkip();
    int& getCalcSkipRescuePriority();
    bool& getEnableRescueDistanceLimit();
    float& getCalcSkipRescueDistance();
    bool& getEnableRescueInOutsideViewFar();
    bool& getIgnoreProhibitionByXLink();
    bool& getIsAlwaysDisableInEventMember();
    engine::component::LODParamUseOcclusionQueryValue& getIsCharacter();
    engine::component::LODParamUseOcclusionQueryValue& getIsConstActor();
    engine::component::LODParamUseOcclusionQueryValue& getUsePhysicsPause();
    bool& getUseActiveAsMoving();
    bool& getCheckMainRigidBodyTrackingBone();
    bool& getIsNoAutoParentOnModelBind();
};

}  // namespace engine::component
