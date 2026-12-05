#pragma once

#include "game/player/combatRetreatParameters.h"
#include "game/player/combatSequenceParameters.h"

namespace game::bsa::ActionSeq {

class LeaveMoveFromTarget;

class AIScheduleThreatReaction : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mDiffRotation;
    float mDistanceEnd;
    bool mCalcDistanceXZ;
    bool mUseNavMeshCharacterAvoidance;
    unsigned char mCalcDistanceXZOverride;
    unsigned char mUseNavMeshCharacterAvoidanceOverride;
    unsigned char mDistanceEndOverride;
    unsigned char mDiffRotationOverride;
};

class LeaveTargetFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mTurnActionVariation;
    float mDesiredMoveDist;
    game::bsa::ActionVerb mMoveActionVerb;
    float mMovePermissibleRange;
    float mMoveTime;
    game::bsa::TargetSlot mTargetSlot;
    bool mIsCurrentPositionTurn;
    bool mIsTimeBaseMove;
    bool mIsUpdateMoveDirWhenEnterOnly;
    bool mUsePathfinding;
    unsigned char mTargetSlotOverride;
    unsigned char mMoveActionVerbOverride;
    unsigned char mDesiredMoveDistOverride;
    unsigned char mUsePathfindingOverride;
    unsigned char mIsUpdateMoveDirWhenEnterOnlyOverride;
    unsigned char mIsCurrentPositionTurnOverride;
    unsigned char mIsTimeBaseMoveOverride;
    unsigned char mMoveTimeOverride;
    unsigned char mMovePermissibleRangeOverride;
    unsigned char mTurnActionVariationOverride;
};

}  // namespace game::bsa::ActionSeq
