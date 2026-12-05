#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckAIScheduleIsFly {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getFlyCheck();

    unsigned char mReserved00[0x38];
    bool mFlyCheck;
    unsigned char mFlyCheckOverride;
};

}  // namespace game::attention
