#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class Extentf {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMin();
    float& getMax();

    unsigned char mReserved00[0x38];
    float mMax;
    float mMin;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
};

}  // namespace pp
