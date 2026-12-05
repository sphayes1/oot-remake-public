#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class ActionSeq_RailMoveToDefaultRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0xdf];
    bool mIsOneWay;
    bool mUseRailEndPointSpecialAction;
    unsigned char mIsOneWayOverride;
    unsigned char mUseRailEndPointSpecialActionOverride;
};

}  // namespace game::bsa

namespace game::bsa {

class ActionSeq_AlertedRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0xcc];
    float mSuccessTime;
    float mUIProgressStartTime;
    unsigned char mSuccessTimeOverride;
    unsigned char mUIProgressStartTimeOverride;
};

}  // namespace game::bsa

namespace game::bsa::ActionSeq {

class AIScheduleMoveToRegistration {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult registerBase(pp::ParamVisitor& visitor);

    [[maybe_unused]] unsigned char mReserved00[0xcc];
    float mDiffRotation;
    float mDistanceEnd;
    float mDistanceRun;
    game::bsa::TargetSlot mTargetSlot;
    bool mCalcDistanceXZ;
    bool mDoOpenIfDoorExistOnThePath;
    bool mIgnoreASFinishWhenTurn;
    bool mIsRefreshTarget;
    bool mIsSuccessOnTurnEnd;
    bool mIsTurnToTargetRotation;
    bool mUseNavMeshCharacterAvoidance;
    unsigned char mDistanceRunOverride;
    unsigned char mDistanceEndOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mDoOpenIfDoorExistOnThePathOverride;
    unsigned char mCalcDistanceXZOverride;
    unsigned char mUseNavMeshCharacterAvoidanceOverride;
    unsigned char mDiffRotationOverride;
    unsigned char mIsTurnToTargetRotationOverride;
    unsigned char mIsRefreshTargetOverride;
    unsigned char mIsSuccessOnTurnEndOverride;
    unsigned char mIgnoreASFinishWhenTurnOverride;
};

}  // namespace game::bsa::ActionSeq
