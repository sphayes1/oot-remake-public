#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class EnvObjInitializeParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mAmbientLightNum;
    int mBloomObjNum;
    int mDepthOfFieldObjNum;
    int mDirectionalLightNum;
    int mFogNum;
    int mHemisphereLightNum;
    int mLocationalLightRigNum;
    int mMaskedProjLightNum;
    int mMaskedSpotLightNum;
    int mPointLightNum;
    int mPointLightRigNum;
    int mProjectorNum;
    int mSpotLightNum;
    int mSpotLightRigNum;
    unsigned char mAmbientLightNumOverride;
    unsigned char mDirectionalLightNumOverride;
    unsigned char mHemisphereLightNumOverride;
    unsigned char mLocationalLightRigNumOverride;
    unsigned char mMaskedProjLightNumOverride;
    unsigned char mMaskedSpotLightNumOverride;
    unsigned char mFogNumOverride;
    unsigned char mProjectorNumOverride;
    unsigned char mBloomObjNumOverride;
    unsigned char mDepthOfFieldObjNumOverride;
    unsigned char mPointLightNumOverride;
    unsigned char mPointLightRigNumOverride;
    unsigned char mSpotLightNumOverride;
    unsigned char mSpotLightRigNumOverride;
};

}  // namespace game::gfx
