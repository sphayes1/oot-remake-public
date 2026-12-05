#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class Scenery {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLabel();
    sead::SafeString& getInterior();

    unsigned char mReserved00[0x38];
    sead::SafeString mInterior;
    sead::SafeString mLabel;
    unsigned char mLabelOverride;
    unsigned char mInteriorOverride;
};

}  // namespace alto
