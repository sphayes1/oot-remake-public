#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class SpotLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mAngle;
    float mAngleDamp;
    float mAnglePenumbra;
    pp::Color4f mDiffuseColor;
    sead::Vector3f mDirection;
    float mDistDamp;
    float mIntensity;
    float mLength;
    sead::Vector3f mPosition;
    float mSourceRadius;
    bool mIsEnableShadow;
    unsigned char mDiffuseColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mLengthOverride;
    unsigned char mSourceRadiusOverride;
    unsigned char mDirectionOverride;
    unsigned char mPositionOverride;
    unsigned char mAngleOverride;
    unsigned char mAnglePenumbraOverride;
    unsigned char mAngleDampOverride;
    unsigned char mDistDampOverride;
    unsigned char mIsEnableShadowOverride;
};

}  // namespace agl
