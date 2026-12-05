#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitTmbMeshParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getTmbMeshPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mTmbMeshPath;
    unsigned char mNameOverride;
    unsigned char mTmbMeshPathOverride;
};

}  // namespace phive
