#pragma once

#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::animal {

class AnimalButterflyToFairyParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistanceFindDekuStick();
    float& getDistanceMissDekuStick();
    float& getFrameFindDekuStick();
    float& getDistanceGlowMax();
    float& getDistanceGlowMin();
};

class DomesticGameParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistUtilReturnToHomePos();
    float& getDistHomePosFadeout();
    int& getDomesticAnimalRailIndex();
    sead::SafeString& getDayHomeInstanceName();
    sead::SafeString& getNightHomeInstanceName();
    int& getNumFailPathHomeFadeout();
    float& getStaggerVelocityThreshold();
};

class FlockCuccoParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAliveTime();
    float& getSleepTimeHitWall();
    float& getTerrorRadius();
};

class SharkParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getWaitBaseCountBeforeForward();
    int& getWaitRandomCountBeforeForward();
    int& getForwardBaseCount();
    int& getForwardRandomCount();
};

}  // namespace game::animal

namespace game::npc {

class GhostNoCalcSkipModelAlphaProcParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getModelAlphaZeroDistFromCamera();
    bool& getIsUseAddtionalModelAlphaZero();
    float& getAddModelAlphaZeroDistFromCamera();
};

class Marathoner : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsRestNearRails();
    sead::SafeString& getGdLastPassedRailIndex();
    float& getForbidAutoPlacementAreaRadius();
};

class NpcGuidePoe : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getAlphaCurveCameraToActor();
    float& getMaxSpeed();
    float& getDistanceMaxSpeed();
    float& getMinSpeed();
    float& getDistanceMinSpeed();
    float& getRailToGoalSpeed();
    float& getDistanceGoalAction();
};

class NpcHyliaZeldaAdult : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getExecuteSpecialAction01Condition();
    sead::SafeString& getExecuteSpecialAction02Condition();
    sead::SafeString& getExecuteSpecialAction03Condition();
    sead::SafeString& getExecuteSpecialAction04Condition();
    sead::SafeString& getExecuteSpecialAction05Condition();
    sead::SafeString& getExecuteSpecialAction06Condition();
    sead::SafeString& getExecuteSpecialAction07Condition();
    sead::SafeString& getExecuteSpecialAction08Condition();
    sead::SafeString& getExecuteSpecialAction09Condition();
    sead::SafeString& getExecuteSpecialAction10Condition();
    float& getDashStartThreshold();
    float& getDashContinueThreshold();
    float& getReachDistanceToRatePos();
    float& getWindSpeedWhenUseMagic();
    float& getSingleJumpHeight();
    float& getSingleJumpGravity();
    float& getContinuousJump01Height();
    float& getContinuousJump01Gravity();
    float& getContinuousJump02Height();
    float& getContinuousJump02Gravity();
};

class NpcJabJabParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGaveFish();
    sead::SafeString& getOpenedMouth();
    float& getEyeBlinkMinFrame();
    float& getEyeBlinkMaxFrame();
};

}  // namespace game::npc
