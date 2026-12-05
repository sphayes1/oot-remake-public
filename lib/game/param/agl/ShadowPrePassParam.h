#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ShadowPrePassParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDynamicShadowFarFadeEnd;
    float mDynamicShadowFarFadeStart;
    float mFaceNormalBias;
    float mIsFarDepthTestDist;
    int mIsPcfSampleNum;
    int mIsPcfShaderType;
    int mMipBlurRepNum;
    int mMipBlurWidth;
    int mMScreenSpaceBlurRepNum;
    float mNormal2ShadowMul;
    float mNormal2ShadowRatio;
    float mPcfWidth;
    int mResolutionMode;
    int mScreenSpaceBlurType;
    int mScreenSpaceBlurWidth;
    float mStaticShadowFarFadeEnd;
    float mStaticShadowFarFadeStart;
    bool mIsEnable;
    bool mIsUseDecalAo;
    bool mIsUseDecalTrailSignedB;
    bool mIsUseDecalTrailSignedR;
    bool mIsUseDepth2Normal;
    bool mIsUseDepth2NormalBlur;
    bool mIsUseFarDepthTest;
    bool mIsUseFarFade;
    bool mIsUseMipLevelBlur;
    bool mIsUseMipLevelBlurReduce;
    bool mIsUsePreCombSsao;
    bool mIsUseStaticDepthShadow;
    bool mIsUseUpdatableStaticDepthShadow;
    unsigned char mIsEnableOverride;
    unsigned char mResolutionModeOverride;
    unsigned char mScreenSpaceBlurTypeOverride;
    unsigned char mScreenSpaceBlurWidthOverride;
    unsigned char mMScreenSpaceBlurRepNumOverride;
    unsigned char mPcfWidthOverride;
    unsigned char mIsUseStaticDepthShadowOverride;
    unsigned char mIsUseUpdatableStaticDepthShadowOverride;
    unsigned char mIsUseDecalAoOverride;
    unsigned char mIsUseDecalTrailSignedROverride;
    unsigned char mIsUseDecalTrailSignedBOverride;
    unsigned char mIsUseFarFadeOverride;
    unsigned char mDynamicShadowFarFadeStartOverride;
    unsigned char mDynamicShadowFarFadeEndOverride;
    unsigned char mStaticShadowFarFadeStartOverride;
    unsigned char mStaticShadowFarFadeEndOverride;
    unsigned char mIsUseDepth2NormalOverride;
    unsigned char mIsUseDepth2NormalBlurOverride;
    unsigned char mNormal2ShadowRatioOverride;
    unsigned char mNormal2ShadowMulOverride;
    unsigned char mFaceNormalBiasOverride;
    unsigned char mIsUseMipLevelBlurOverride;
    unsigned char mIsUseMipLevelBlurReduceOverride;
    unsigned char mMipBlurWidthOverride;
    unsigned char mMipBlurRepNumOverride;
    unsigned char mIsUsePreCombSsaoOverride;
    unsigned char mIsUseFarDepthTestOverride;
    unsigned char mIsFarDepthTestDistOverride;
    unsigned char mIsPcfShaderTypeOverride;
    unsigned char mIsPcfSampleNumOverride;
};

}  // namespace agl
