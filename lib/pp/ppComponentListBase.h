#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class ComponentListBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLabel();
    sead::SafeString& getCategory();

    unsigned char mReserved00[0x38];
    sead::SafeString mCategory;
    unsigned char mReserved40[0x38];
    sead::SafeString mLabel;
    unsigned char mLabelOverride;
    unsigned char mCategoryOverride;
};

}  // namespace pp
