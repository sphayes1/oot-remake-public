#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ContactCollectionSuperParam {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorAnimationControllerParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorConditionParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorDeterminerParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorInterruptorParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorPlannerParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorProcessorParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocomotionBehaviorResultParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace phive

namespace phive {

class ContactCollectionEntityParam : public ContactCollectionSuperParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getMaxSize();
    int& getMaxBodySize();
    sead::SafeString& getLayerHitMask();
};

class ContactCollectionSensorParam : public ContactCollectionSuperParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getMaxSize();
    int& getMaxBodySize();
    sead::SafeString& getLayerHitMask();
    sead::SafeString& getSortTypePoint();
    bool& getEnableTriggerCallback();
};

class LBAnimationControllerMMVelocityGoalParam : public LocomotionBehaviorAnimationControllerParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAcc();
    float& getDec();
    float& getTurningDec();
    float& getRotSpeed();
};

class LBConditionPathfindingStateParam : public LocomotionBehaviorConditionParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsRequestingPath();
    bool& getIsStateNone();
    bool& getIsStatePathSucceeded();
    bool& getIsStateGoalReached();
    bool& getIsStatePathFailed();
    bool& getIsStateInUserEdge();
    bool& getCanStartFindingPathHere();
};

class LBDeterminerApproachParam : public LocomotionBehaviorDeterminerParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsRemoveUpwardVelocity();
    float& getSpeedApproachRate();
    float& getSpeedApproachMinRate();
    float& getSpeedApproachMaxRate();
};

class LBInterruptorTurnParam : public LocomotionBehaviorInterruptorParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getInterruptAngleDeg();
    bool& getIsStopOnly();
    sead::SafeString& getInterruptBehaviorType();
};

class LBPlannerNavigationParam : public LocomotionBehaviorPlannerParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDesiredSpeed();
    float& getRequestPathCheckCycle();
    float& getRepathDistance();
    bool& getIsMoveWhilePathfinding();
    float& getStopDistanceWhilePathfinding();
    bool& getIsMoveAfterGoalReached();
};

class LBProcessorChangeGravityParam : public LocomotionBehaviorProcessorParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnableGravityScale();
    float& getGravityScale();
    bool& getEnableGravity();
    sead::Vector3f& getGravity();
    bool& getIsResetForLeave();
};

class LBResultAnimationBasicParam : public LocomotionBehaviorResultParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getPartial();
    bool& getSuccessAtFinish();
    sead::SafeString& getSuccessAtFinishCommand();
    bool& getSuccessAtTriggerEvent();
    sead::SafeString& getSuccessAtTriggerEventID();
};

class LBResultFailureStuckParam : public LocomotionBehaviorResultParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStuckFrames();
    float& getStuckLinearSpeedRate();
    float& getStuckAngularSpeedRate();
    float& getModifiedStuckLinSpeedRate();
    float& getModifiedStuckAngSpeedThreshold();
};

class LBResultMotionBasicParam : public LocomotionBehaviorResultParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSuccessFrontAngleSub();
    bool& getSuccessSupported();
    bool& getSkipSupportedCheckUntilInAir();
    bool& getSuccessOnGoalReached();
    float& getGoalReachedDistance();
};

class LBResultNavigationBasicParam : public LocomotionBehaviorResultParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getSuccessOnGoalReached();
    bool& getSuccessGoalPlaneDist();
    float& getSuccessGoalPlaneDistThreshold();
    bool& getFailureOnPathFailed();
};

}  // namespace phive
