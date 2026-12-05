#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class HemisphereLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    sead::Vector3f mDirection;
    pp::Color4f mGroundColor;
    float mIntensity;
    pp::Color4f mSkyColor;
    unsigned char mSkyColorOverride;
    unsigned char mGroundColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mDirectionOverride;
};

}  // namespace agl
