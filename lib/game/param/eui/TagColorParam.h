#pragma once

#include "pp/ppParamVisitor.h"

namespace eui {

class TagColorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getColor();

    unsigned char mReserved00[0x38];
    pp::Color4f mColor;
    unsigned char mColorOverride;
};

}  // namespace eui
