#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeTextureKinematicsControllerUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getMaterialParamKey();

    unsigned char mReserved00[0x38];
    sead::SafeString mMaterialParamKey;
    unsigned char mReserved40[0x28];
    unsigned char mMaterialParamKeyOverride;
};

}  // namespace phive
