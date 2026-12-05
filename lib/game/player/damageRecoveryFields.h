#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

enum class ActionSeq_SimpleReturnFromDamageForceSetResultValue : int;

class __attribute__((visibility("hidden"))) ActionSeq_SimpleReturnFromDamage : public game::bsa::ActionSeq_Simple {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReservedcc[0x100 - 0xcc];
    ActionSeq_SimpleReturnFromDamageForceSetResultValue mForceSetResult;
    float mTimeOut;
    bool mIsForceSetResultUntilTimeOut;
    bool mUseTimeOut;
    unsigned char mUseTimeOutOverride;
    unsigned char mTimeOutOverride;
    unsigned char mIsForceSetResultUntilTimeOutOverride;
    unsigned char mForceSetResultOverride;
};

}  // namespace game::bsa
