#pragma once

#include "pp/ppParamVisitor.h"

namespace game::xlink {

class ArrangeParamTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    unsigned char mReserved40[0x38];
    unsigned char mNameOverride;
};

}  // namespace game::xlink
