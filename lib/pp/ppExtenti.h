#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class Extenti {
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

}  // namespace pp
