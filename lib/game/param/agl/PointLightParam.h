#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class PointLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mDampParam;
    pp::Color4f mDiffuseColor;
    float mIntensity;
    sead::Vector3f mPosition;
    float mRadius;
    float mSourceRadius;
    bool mIsEnableShadow;
    unsigned char mDiffuseColorOverride;
    unsigned char mPositionOverride;
    unsigned char mRadiusOverride;
    unsigned char mSourceRadiusOverride;
    unsigned char mIntensityOverride;
    unsigned char mDampParamOverride;
    unsigned char mIsEnableShadowOverride;
};

}  // namespace agl
