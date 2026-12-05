#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class SSAOParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    int& getSsaoType();
    float& getAoFar();
    float& getRadius();
    float& getDistAttn();
    float& getDensity();
    float& getVariableDistMin();
    float& getDepthOffset();
    int& getSamplePairNum();
    float& getAlchemyRadius();
    float& getAlchemyMaxRadius();
    float& getAlchemyBias();
    float& getAlchemyDetectionIntensity();
    float& getAlchemyDensity();
    int& getAlchemySamplePairNum();
    int& getAlchemyBlurType();
    float& getAlchemyBilateralDepthThreshold();
    int& getAlchemyBilateralBlurKernel();
    bool& getScalableUseMipDepth();
    unsigned int& getScalableNumMipDepth();
    unsigned int& getScalableMipBias();
    bool& getScalableUseFalloff();
    float& getScalablePowerExponent();
    int& getBlurNum();
    int& getMipBlurNum();

    unsigned char mReserved00[0x38];
    float mAlchemyBias;
    int mAlchemyBilateralBlurKernel;
    float mAlchemyBilateralDepthThreshold;
    int mAlchemyBlurType;
    float mAlchemyDensity;
    float mAlchemyDetectionIntensity;
    float mAlchemyMaxRadius;
    float mAlchemyRadius;
    int mAlchemySamplePairNum;
    float mAoFar;
    int mBlurNum;
    float mDensity;
    float mDepthOffset;
    float mDistAttn;
    int mMipBlurNum;
    float mRadius;
    int mSamplePairNum;
    unsigned int mScalableMipBias;
    unsigned int mScalableNumMipDepth;
    float mScalablePowerExponent;
    int mSsaoType;
    float mVariableDistMin;
    bool mIsEnable;
    bool mScalableUseFalloff;
    bool mScalableUseMipDepth;
    unsigned char mIsEnableOverride;
    unsigned char mSsaoTypeOverride;
    unsigned char mAoFarOverride;
    unsigned char mRadiusOverride;
    unsigned char mDistAttnOverride;
    unsigned char mDensityOverride;
    unsigned char mVariableDistMinOverride;
    unsigned char mDepthOffsetOverride;
    unsigned char mSamplePairNumOverride;
    unsigned char mAlchemyRadiusOverride;
    unsigned char mAlchemyMaxRadiusOverride;
    unsigned char mAlchemyBiasOverride;
    unsigned char mAlchemyDetectionIntensityOverride;
    unsigned char mAlchemyDensityOverride;
    unsigned char mAlchemySamplePairNumOverride;
    unsigned char mAlchemyBlurTypeOverride;
    unsigned char mAlchemyBilateralDepthThresholdOverride;
    unsigned char mAlchemyBilateralBlurKernelOverride;
    unsigned char mScalableUseMipDepthOverride;
    unsigned char mScalableNumMipDepthOverride;
    unsigned char mScalableMipBiasOverride;
    unsigned char mScalableUseFalloffOverride;
    unsigned char mScalablePowerExponentOverride;
    unsigned char mBlurNumOverride;
    unsigned char mMipBlurNumOverride;
};

}  // namespace agl
