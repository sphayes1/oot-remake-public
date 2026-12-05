#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeTextureKinematicsControllerVariationInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getParamVariationName();
    sead::SafeString& getFilePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mFilePath;
    sead::SafeString mParamVariationName;
    unsigned char mParamVariationNameOverride;
    unsigned char mFilePathOverride;
};

}  // namespace phive
