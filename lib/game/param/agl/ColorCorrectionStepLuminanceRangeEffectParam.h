#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepLuminanceRangeEffectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMidValue();
    float& getRange();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    float mMidValue;
    float mRange;
    unsigned char mMidValueOverride;
    unsigned char mRangeOverride;
};

}  // namespace agl
