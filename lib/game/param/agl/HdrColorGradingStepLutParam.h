#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HdrColorGradingStepLutParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getLUT();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mLUT;
    unsigned char mLUTOverride;
};

}  // namespace agl
