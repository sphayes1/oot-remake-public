#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmRangeS32 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getMin();
    int& getMax();

    unsigned char mReserved00[0x38];
    int mMax;
    int mMin;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
};

}  // namespace game::sound
