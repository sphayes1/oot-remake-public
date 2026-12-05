#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class MaskedProjLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x8c];
    float mAspect;
    float mBottom;
    pp::Color4f mDiffuseColor;
    sead::Vector3f mDirection;
    float mDistDamp;
    float mFar;
    float mFovy;
    float mIntensity;
    float mLeft;
    float mNear;
    sead::Vector3f mPosition;
    int mProjectionMode;
    float mRight;
    float mTop;
    sead::Vector3f mUp;
    bool mIsEnableTexture;
    unsigned char mPositionOverride;
    unsigned char mDirectionOverride;
    unsigned char mUpOverride;
    unsigned char mProjectionModeOverride;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
    unsigned char mFovyOverride;
    unsigned char mAspectOverride;
    unsigned char mTopOverride;
    unsigned char mBottomOverride;
    unsigned char mLeftOverride;
    unsigned char mRightOverride;
    unsigned char mDiffuseColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mDistDampOverride;
    unsigned char mIsEnableTextureOverride;
};

}  // namespace gsys
