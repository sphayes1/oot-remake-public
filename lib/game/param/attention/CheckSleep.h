#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckSleep {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSleep();
    bool& getCheckCanAwake();

    unsigned char mReserved00[0x38];
    bool mCheckCanAwake;
    bool mIsSleep;
    unsigned char mIsSleepOverride;
    unsigned char mCheckCanAwakeOverride;
};

}  // namespace game::attention
