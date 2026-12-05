#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckAIScheduleCheck {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getChangeTalkCheck();

    unsigned char mReserved00[0x38];
    bool mChangeTalkCheck;
    unsigned char mChangeTalkCheckOverride;
};

}  // namespace game::attention
