#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class StaticDepthShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLightName();

    unsigned char mReserved00[0x38];
    sead::SafeString mLightName;
    unsigned char mLightNameOverride;
};

}  // namespace gsys
