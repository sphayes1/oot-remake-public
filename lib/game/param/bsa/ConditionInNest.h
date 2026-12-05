#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionInNest {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsInNest();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x47];
    bool mIsInNest;
    unsigned char mIsInNestOverride;
};

}  // namespace game::bsa
