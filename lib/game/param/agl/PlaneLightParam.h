#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class PlaneLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    pp::Color4f mColor;
    float mIntensity;
    sead::Vector3f mNormal;
    sead::Vector3f mPosition;
    float mRadius;
    sead::Vector2f mSourceSize;
    sead::Vector3f mTangent;
    int mType;
    unsigned char mTypeOverride;
    unsigned char mColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mPositionOverride;
    unsigned char mNormalOverride;
    unsigned char mTangentOverride;
    unsigned char mRadiusOverride;
    unsigned char mSourceSizeOverride;
};

}  // namespace agl
