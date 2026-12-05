#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionReturnFromInterruptAction {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsDamageReactionOnly();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsDamageReactionOnly;
    unsigned char mIsDamageReactionOnlyOverride;
};

}  // namespace game::bsa
