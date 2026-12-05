#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionTransitionAIScheduleBehavior {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getCanTransition();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mCanTransition;
    unsigned char mCanTransitionOverride;
};

}  // namespace game::bsa
