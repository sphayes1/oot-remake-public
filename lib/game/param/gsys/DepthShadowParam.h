#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class DepthShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLightName();
    sead::SafeString& getLightType();

    unsigned char mReserved00[0x38];
    sead::SafeString mLightName;
    sead::SafeString mLightType;
    unsigned char mLightNameOverride;
    unsigned char mLightTypeOverride;
};

}  // namespace gsys
