#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionNaviWaitType {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getType();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    int mType;
    unsigned char mTypeOverride;
};

}  // namespace game::bsa
