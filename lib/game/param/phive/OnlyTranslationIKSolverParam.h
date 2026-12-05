#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class OnlyTranslationIKSolverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getTotalOffsetLengthLimit();

    unsigned char mReserved00[0x70];
    float mTotalOffsetLengthLimit;
    unsigned char mReserved74[0x1];
    unsigned char mTotalOffsetLengthLimitOverride;
};

}  // namespace phive
