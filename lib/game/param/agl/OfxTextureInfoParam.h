#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class OfxTextureInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRefTexName();
    bool& getIsQuarter();

    unsigned char mReserved00[0x38];
    sead::SafeString mRefTexName;
    bool mIsQuarter;
    unsigned char mRefTexNameOverride;
    unsigned char mIsQuarterOverride;
};

}  // namespace agl
