#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitTeraMeshParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getTeraMeshPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mTeraMeshPath;
    unsigned char mNameOverride;
    unsigned char mTeraMeshPathOverride;
};

}  // namespace phive
