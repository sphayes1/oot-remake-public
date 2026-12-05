#pragma once

#include "game/player/combatApproachParameters.h"

namespace game::bsa {

class ActionSeq_MoveToAndAttackAwayFromAlliesActionValue;
class ActionSeq_MoveToAndAttackAwayFromAlliesTargetSlotsValue;
class __attribute__((visibility("hidden"))) ActionSeq_MoveToAndAttackAttackPermissionTypeValue;

class ActionSeq_MoveToAndAttack : public ActionSeq_MoveToAndAction {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsAwayFromAllies();
    ActionSeq_MoveToAndAttackAwayFromAlliesActionValue& getAwayFromAlliesAction();
    sead::SafeString& getAwayFromAlliesVariation();
    bool& getAwayFromAlliesUsePathFind();
    ActionSeq_MoveToAndAttackAwayFromAlliesTargetSlotsValue& getAwayFromAlliesTargetSlots();
    ActionSeq_MoveToAndAttackAttackPermissionTypeValue& getAttackPermissionType();
    int& getAttackPermissionLimit();
    float& getAttackIntervalRatio();
    float& getAttackIntervalTimeFromDamage();
    float& getAttackIntervalTimeGuarded();
    float& getAttackIntervalTimeMinGrdedCombo();
    float& getAttackIntervalTimeFromGuard();
    ActionSeq_MoveToAndAttackAwayFromAlliesActionValue& getUnAttackPermissionAction();
    sead::SafeString& getUnAttackPermissionVariation();
    bool& getUnAttackPermissionUsePathFind();
    ActionSeq_MoveToAndAttackAwayFromAlliesTargetSlotsValue& getUnAttackPermissionTargetSlots();
};

class ActionSeq_UseEquippedToolAttackActionVerbValue;

class ActionSeq_UseEquippedTool {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getDrawBeforeUsingTool();
    bool& getSheathAfterUsingTool();
    float& getUseToolTimeFrames();
    float& getUseToolTimeFramesRand();
    bool& getIsAttackIfTargetApproaches();
    float& getDistAttackTargetOnApproach();
    ActionSeq_UseEquippedToolAttackActionVerbValue& getAttackActionVerb();
    bool& getIsApproachIfTargetFarAway();
    float& getDistApproachTargetOnFarAway();
    float& getDistStopTargetOnApproach();
    ActionSeq_UseEquippedToolAttackActionVerbValue& getApproachVerb();
};

}  // namespace game::bsa
