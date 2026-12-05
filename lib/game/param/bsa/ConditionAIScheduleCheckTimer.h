#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionAIScheduleCheckTimer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsFinished;
    bool mKeepTerrorTimer;
    bool mWaitBehaviorPostTalkTimer;
    bool mWaitMovePostEventTimer;
    bool mWaitMovePostTalkTimer;
    unsigned char mIsFinishedOverride;
    unsigned char mWaitMovePostTalkTimerOverride;
    unsigned char mWaitBehaviorPostTalkTimerOverride;
    unsigned char mWaitMovePostEventTimerOverride;
    unsigned char mKeepTerrorTimerOverride;
};

}  // namespace game::bsa
