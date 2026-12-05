#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionAIScheduleAwakenFlag {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getFlag();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mFlag;
    unsigned char mFlagOverride;
};

}  // namespace game::bsa
