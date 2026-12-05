#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class ShapeParamList {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseExperimental();

    unsigned char mReserved00[0x60];
    bool mIsUseExperimental;
    unsigned char mReserved61[0x1];
    unsigned char mIsUseExperimentalOverride;
};

}  // namespace alto
