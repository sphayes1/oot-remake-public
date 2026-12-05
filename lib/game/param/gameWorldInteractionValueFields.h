#pragma once

#include "game/player/combatParameterTypes.h"
#include "game/player/gameParameterVisitors.h"
#include "pp/ppCombinationDataCellBase.h"
#include "pp/ppParamVisitor.h"

namespace game::capture {

class ModelUnitOverrideInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelUnitName();
    sead::SafeString& getBoneName();
    sead::Vector3f& getScale();
    sead::Vector3f& getRotate();
    sead::Vector3f& getTranslate();
};

}  // namespace game::capture

namespace game::fish {

class FishSituationParamBattleStamina {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFirstStaminaTimeSmall();
    float& getFirstStaminaTimeBig();
    float& getFirstStaminaTimeRandOfsRatio();
    float& getStaminaTimeReductionSmall();
    float& getStaminaTimeReductionBig();
    float& getStaminaTimeReductionRndOfsRatio();
    float& getStaminaTimeMin();
    float& getFirstOutOfStaminaFrameSmall();
    float& getFirstOutOfStaminaFrameBig();
    float& getOutOfStaminaRndOfsRatio();
    float& getOutOfStaminaTimeIncrementSmall();
    float& getOutOfStaminaTimeIncrementBig();
    float& getOutOfStaminaTimeIncRndOfsRatio();
    float& getOutOfStaminaTimeMax();
};

class FishSituationParamInterest {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getInitInterestLevelSmall();
    float& getInitInterestLevelBig();
    float& getInitInterestLevelRandOfs();
    float& getInterestPointChgSpdSmall();
    float& getInterestPointChgSpdBig();
    float& getInterestPointChgSpdRandOfsRatio();
    float& getInterestFrameTimeMaxSmall();
    float& getInterestFrameTimeMaxBig();
    float& getInterestFrameTimeRandOfs();
    float& getInterestAddTimeChgSpdSmall();
    float& getInterestAddTimeChgSpdBig();
    float& getInterestAddTimeChgSpdRndOfsRate();
    float& getInterestTimeEnableAddTime();
    float& getEatDashableFrameSmall();
    float& getEatDashableFrameBig();
    float& getEatDashableFrameRndOfsRatio();
    float& getEnableMouseOpenSizeRatio();
    float& getMouseOpenDist();
};

}  // namespace game::fish

namespace game::life {

class GuardReactionTableCell : public pp::CombinationDataCellBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    game::bsa::ActionVerb& getAttackerActionVerb();
    game::bsa::ActionVerb& getDefenderActionVerb();
    game::bsa::ActionVerb& getActionVerbForceSmash();
};

}  // namespace game::life

namespace game::npc {

class NpcZoraRutoActTogetherReactionToLocation {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBaseValues(pp::ValueVisitor& visitor);

    bool& getUseCondition1();
    int& getCondition1();
    bool& getUseCondition2();
    sead::SafeString& getCondition2();
    bool& getUseCondition3();
    bool& getUseCondition4();
    bool& getUseCondition5();
    bool& getUseCondition6();
    bool& getUseCondition7();
};

}  // namespace game::npc

namespace game::object {

class Elevator_00 : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsEnableDownPressAttack();
    float& getDownPressRangeAngleDegrees();
    float& getDownPressRangeAngleRadians();
    float& getDownPressRangeAngleForPlayerDegrees();
    float& getDownPressRangeAngleForPlayerRadians();
    bool& getIsDownPressLimitHeight();
    float& getDownPressLimitHeight();
    pp::Curve& getBeginArriveCurve();
    pp::Curve& getEndArriveCurve();
};

}  // namespace game::object

namespace game::scene {

class DungeonRoomParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLabel();
    bool& getIsBossRoom();
    bool& getIsHintEmpty();
    sead::SafeString& getEnvParamFile();
    sead::SafeString& getLoopEvent();
};

}  // namespace game::scene
