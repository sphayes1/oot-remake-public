#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MMTargetAnimationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelProject();
    sead::SafeString& getModelProjectName();

    unsigned char mReserved00[0x38];
    sead::SafeString mModelProject;
    sead::SafeString mModelProjectName;
    unsigned char mModelProjectOverride;
    unsigned char mModelProjectNameOverride;
};

}  // namespace phive
