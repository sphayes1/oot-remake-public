#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class __attribute__((visibility("hidden"))) ActionSeq_NearCreatePopup : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    int mBaseCreateIDDelayTime;
    float mCreateDist;
    float mCreateDistAllowRatio;
    TargetSlot mTarget;
    unsigned char mCreateDistOverride;
    unsigned char mCreateDistAllowRatioOverride;
    unsigned char mTargetOverride;
    unsigned char mBaseCreateIDDelayTimeOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_Timer : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    ActionSlot mActionSlot;
    ActionVerb mActionVerb;
    TargetSlot mTargetSlot;
    float mTime;
    float mTimePlay;
    bool mIsBusyBeforeFinish;
    bool mUsePathfinding;
    unsigned char mActionVerbOverride;
    unsigned char mActionSlotOverride;
    unsigned char mUsePathfindingOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mTimeOverride;
    unsigned char mTimePlayOverride;
    unsigned char mIsBusyBeforeFinishOverride;
};

}  // namespace game::bsa

namespace game::bsa::ActionSeq {

class AIScheduleMoveTo : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistanceRun();
    float& getDistanceEnd();
    game::bsa::TargetSlot& getTargetSlot();
    bool& getDoOpenIfDoorExistOnThePath();
    bool& getCalcDistanceXZ();
    bool& getUseNavMeshCharacterAvoidance();
    float& getDiffRotation();
    bool& getIsTurnToTargetRotation();
    bool& getIsRefreshTarget();
    bool& getIsSuccessOnTurnEnd();
    bool& getIgnoreASFinishWhenTurn();
};

}  // namespace game::bsa::ActionSeq
