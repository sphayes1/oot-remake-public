#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MultiBoneIKSolverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getStartBone();
    sead::SafeString& getEndBone();

    unsigned char mReserved00[0x38];
    sead::SafeString mEndBone;
    sead::SafeString mStartBone;
    unsigned char mStartBoneOverride;
    unsigned char mEndBoneOverride;
};

}  // namespace phive
