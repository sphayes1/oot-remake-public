#pragma once

#include "pp/ppParamVisitor.h"

namespace game::generalcnt {

class CntParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getCounter();
    int& getRandom();

    unsigned char mReserved00[0x38];
    int mCounter;
    int mRandom;
    unsigned char mCounterOverride;
    unsigned char mRandomOverride;
};

}  // namespace game::generalcnt
