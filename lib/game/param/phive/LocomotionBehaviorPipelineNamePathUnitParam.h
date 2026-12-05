#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorPipelineNamePathUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mPath;
    unsigned char mNameOverride;
    unsigned char mPathOverride;
};

}  // namespace phive
