#pragma once

#include "game/player/combatSequenceParameters.h"
#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class ActionVerbPickConditionBB {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class ActionVerbPickConditionBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class BBKeyValueBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class ConditionBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::bsa

namespace game::bsa {

class ActionSeqProcSetBlackBoardS32 : public ActionSeqProcBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBlackboardParamTable();
    sead::SafeString& getBBKey();
    bool& getInitValue();
    int& getSetValue();
    bool& getIsAdd();
    bool& getIsUseClamp();
    int& getMin();
    int& getMax();
};

class ActionSeqProcSetLogicBool : public ActionSeqProcBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getVarName();
    unsigned int& getVarHash();
    bool& getSetValue();
};

class ActionSeq_SimpleWithTurn : public ActionSeq_Simple {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDegreeIfTurn();
    float& getDegreeTurnEnd();
    float& getTurnTimeOutTime();
};

class ActionVerbPickConditionAngle : public ActionVerbPickConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAngle();
    bool& getIsUseFarAngle();
    bool& getIsXZ();
};

class ActionVerbPickConditionBBEnum : public ActionVerbPickConditionBB {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBBName();
    int& getBBCondition();
    bool& getIsCompareEqual();
};

class ActionVerbPickConditionHeight : public ActionVerbPickConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHeightMin();
    bool& getMinInf();
    float& getHeightMax();
    bool& getMaxInf();
    bool& getIsInverse();
};

class ActionVerbPickConditionLOS : public ActionVerbPickConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDist();
    float& getAngle();
    bool& getIsOverrideCharactorType();
    sead::SafeString& getCharactorType();
    bool& getIsOK();
};

class ActionVerbPickConditionShootableRest : public ActionVerbPickConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getKey();
    int& getNum();
    bool& getIsInverse();
};

class ActionVerbPickConditionVAngle : public ActionVerbPickConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getNoExecuteMinHeight();
    float& getNoExecuteMaxHeight();
    float& getAngleUpper();
    float& getAngleLower();
    sead::SafeString& getBaseBone();
};

class BBKeyValueBool : public BBKeyValueBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBBKey();
    bool& getSetParam();
    bool& getReverse();
};

class ConditionAIScheduleCheckTimer : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsFinished();
    bool& getWaitMovePostTalkTimer();
    bool& getWaitBehaviorPostTalkTimer();
    bool& getWaitMovePostEventTimer();
    bool& getKeepTerrorTimer();
};

class ConditionAIScheduleFlag : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsAwaken();
    bool& getIsWaitingChangeActionSchedule();
    bool& getIsAwaking();
    bool& getIsFlying();
    bool& getIsKeepTurnNearPlayer();
    bool& getOnceResponseTurn();
    bool& getIsThreatend();
    bool& getIsAwakeFinished();
};

class ConditionAIScheduleState : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsMoving();
    bool& getIsArrived();
    bool& getIsForceArrived();
    bool& getIsInRatePos();
    bool& getIsArrivedTransformFixed();
};

class ConditionBlackboardEnum : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBlackboardParamTable();
    sead::SafeString& getKey();
    int& getValue();
};

class ConditionIsEventActor : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsEventPerformer();
    bool& getIsEventMember();
    bool& getIsParentEventMember();
};

class ConditionNaviFlag : public ConditionBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsArrivedTarget();
    bool& getIsArrivedAttention();
    bool& getIsAppear();
    bool& getIsLockOn();
    bool& getIsPlayLockOn();
    bool& getIsRequestStop();
    bool& getIsFollowMove();
    bool& getIsCautionLife();
};

class GuardParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getGuardCount();
    int& getDamageCount();
    float& getUnguardTime();
};

}  // namespace game::bsa
