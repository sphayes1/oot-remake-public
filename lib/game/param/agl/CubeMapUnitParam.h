#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class CubeMapUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mName;
    float mFar;
    int mGaussianRepetitionNum;
    float mNear;
    sead::Vector3f mPosition;
    int mRenderingRepetitionNum;
    bool mEnable;
    unsigned char mNameOverride;
    unsigned char mPositionOverride;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
    unsigned char mGaussianRepetitionNumOverride;
    unsigned char mRenderingRepetitionNumOverride;
    unsigned char mEnableOverride;
};

}  // namespace agl
