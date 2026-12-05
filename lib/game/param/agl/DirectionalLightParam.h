#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class DirectionalLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    pp::Color4f mBacksideColor;
    pp::Color4f mDiffuseColor;
    sead::Vector3f mDirection;
    float mIntensity;
    bool mViewCoordinate;
    unsigned char mDiffuseColorOverride;
    unsigned char mBacksideColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mDirectionOverride;
    unsigned char mViewCoordinateOverride;
};

}  // namespace agl
