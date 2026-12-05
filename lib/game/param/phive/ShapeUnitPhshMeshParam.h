#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitPhshMeshParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getPhshMeshPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mPhshMeshPath;
    unsigned char mNameOverride;
    unsigned char mPhshMeshPathOverride;
};

}  // namespace phive
