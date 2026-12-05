#pragma once

#include "agl/aglGraphicsValueFields.h"

namespace agl {

// Storage and override flags used by this class's registration visitor.
class CubeMapIlluminantParamFields : public CubeMapIlluminantParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mReferEntity;
    sead::SafeString mReferTex;
    int mBlendType;
    pp::Color4f mColor;
    float mDistance;
    float mIntensity;
    float mScale;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mReferEntityOverride;
    unsigned char mReferTexOverride;
    unsigned char mIntensityOverride;
    unsigned char mScaleOverride;
    unsigned char mColorOverride;
    unsigned char mBlendTypeOverride;
    unsigned char mDistanceOverride;
};

}  // namespace agl
