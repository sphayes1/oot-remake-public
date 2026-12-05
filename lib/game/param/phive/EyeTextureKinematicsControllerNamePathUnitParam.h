#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeTextureKinematicsControllerNamePathUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getFilePath();
    sead::SafeString& getLookingControllerName();

    unsigned char mReserved00[0x38];
    sead::SafeString mFilePath;
    sead::SafeString mLookingControllerName;
    sead::SafeString mName;
    unsigned char mNameOverride;
    unsigned char mFilePathOverride;
    unsigned char mLookingControllerNameOverride;
};

}  // namespace phive
