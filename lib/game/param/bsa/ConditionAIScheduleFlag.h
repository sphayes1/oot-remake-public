#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionAIScheduleFlag {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsAwakeFinished;
    bool mIsAwaken;
    bool mIsAwaking;
    bool mIsFlying;
    bool mIsKeepTurnNearPlayer;
    bool mIsThreatend;
    bool mIsWaitingChangeActionSchedule;
    bool mOnceResponseTurn;
    unsigned char mIsAwakenOverride;
    unsigned char mIsWaitingChangeActionScheduleOverride;
    unsigned char mIsAwakingOverride;
    unsigned char mIsFlyingOverride;
    unsigned char mIsKeepTurnNearPlayerOverride;
    unsigned char mOnceResponseTurnOverride;
    unsigned char mIsThreatendOverride;
    unsigned char mIsAwakeFinishedOverride;
};

}  // namespace game::bsa
