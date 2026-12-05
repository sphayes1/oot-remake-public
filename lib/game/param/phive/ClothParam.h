#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ClothParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getHktPath();

    unsigned char mReserved00[0x60];
    sead::SafeString mHktPath;
    unsigned char mReserved68[0x2a];
    unsigned char mHktPathOverride;
};

}  // namespace phive
