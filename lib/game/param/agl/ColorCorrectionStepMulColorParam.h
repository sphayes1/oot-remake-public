#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepMulColorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Color4f& getColor();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    pp::Color4f mColor;
    unsigned char mColorOverride;
};

}  // namespace agl
