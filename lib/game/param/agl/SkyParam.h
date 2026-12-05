#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class SkyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAdhocFogAttenGrd;
    float mAdhocFogAttenMinscaleSky;
    float mAdhocFogAttenSky;
    pp::Color4f mAdhocFogColor;
    float mAdhocFogFar;
    float mAdhocFogNear;
    float mAltitudeOffset;
    pp::Color4f mArbitraryColor0;
    pp::Color4f mArbitraryColor12;
    pp::Color4f mArbitraryColor6;
    pp::Color4f mArbitraryColorZenithA;
    pp::Color4f mArbitraryColorZenithB;
    pp::Color4f mArbitraryColorZenithC;
    pp::Color4f mArbitraryColorZenithD;
    pp::Color4f mDynamicColor;
    float mDynamicColorIntensity;
    float mDynamicMieAmplifier;
    float mDynamicMieSymmetricalProp;
    float mDynamicRayleighAmplifier;
    unsigned int mFlg;
    pp::Color4f mGroundColor;
    float mMieAmplifierRendering;
    float mMieBaseHeight;
    float mMieScatteringCoeff;
    float mMieSymmetricalProp;
    float mMieSymmetricalPropRendering;
    float mPostfxViewDirYOffset;
    float mPostfxZenithAngleScale;
    float mRadiusAtmosphere;
    float mRadiusGround;
    float mRayleighAmplifierRendering;
    float mRayleighBaseHeight;
    float mRenderSunIntensity;
    float mRenderSunLerp;
    float mRenderSunSize;
    float mScatterFogAtten;
    float mScatterFogDensity;
    float mScatterFogFar;
    float mScatterFogHorz;
    float mScatterFogNear;
    float mStaticMieBaseHeight;
    float mStaticMieScatteringCoeff;
    float mStaticMieSymmetricalProp;
    float mStaticRayleighBaseHeight;
    sead::Vector3f mStaticRayleighScatteringCoeff;
    pp::Color4f mSunColor;
    int mVersion;
    bool mDynamicModifySunColor;
    unsigned char mVersionOverride;
    unsigned char mStaticRayleighBaseHeightOverride;
    unsigned char mStaticRayleighScatteringCoeffOverride;
    unsigned char mStaticMieBaseHeightOverride;
    unsigned char mStaticMieScatteringCoeffOverride;
    unsigned char mStaticMieSymmetricalPropOverride;
    unsigned char mDynamicRayleighAmplifierOverride;
    unsigned char mDynamicMieSymmetricalPropOverride;
    unsigned char mDynamicMieAmplifierOverride;
    unsigned char mDynamicColorOverride;
    unsigned char mDynamicColorIntensityOverride;
    unsigned char mDynamicModifySunColorOverride;
    unsigned char mArbitraryColor0Override;
    unsigned char mArbitraryColor6Override;
    unsigned char mArbitraryColor12Override;
    unsigned char mArbitraryColorZenithAOverride;
    unsigned char mArbitraryColorZenithBOverride;
    unsigned char mArbitraryColorZenithCOverride;
    unsigned char mArbitraryColorZenithDOverride;
    unsigned char mScatterFogNearOverride;
    unsigned char mScatterFogFarOverride;
    unsigned char mScatterFogDensityOverride;
    unsigned char mScatterFogAttenOverride;
    unsigned char mScatterFogHorzOverride;
    unsigned char mAdhocFogNearOverride;
    unsigned char mAdhocFogFarOverride;
    unsigned char mAdhocFogAttenGrdOverride;
    unsigned char mAdhocFogAttenSkyOverride;
    unsigned char mAdhocFogAttenMinscaleSkyOverride;
    unsigned char mAdhocFogColorOverride;
    unsigned char mRenderSunIntensityOverride;
    unsigned char mRenderSunSizeOverride;
    unsigned char mRenderSunLerpOverride;
    unsigned char mGroundColorOverride;
    unsigned char mRadiusGroundOverride;
    unsigned char mRadiusAtmosphereOverride;
    unsigned char mAltitudeOffsetOverride;
    unsigned char mPostfxViewDirYOffsetOverride;
    unsigned char mPostfxZenithAngleScaleOverride;
    unsigned char mFlgOverride;
    unsigned char mRayleighBaseHeightOverride;
    unsigned char mMieBaseHeightOverride;
    unsigned char mMieScatteringCoeffOverride;
    unsigned char mMieSymmetricalPropOverride;
    unsigned char mRayleighAmplifierRenderingOverride;
    unsigned char mMieSymmetricalPropRenderingOverride;
    unsigned char mMieAmplifierRenderingOverride;
    unsigned char mSunColorOverride;
};

}  // namespace agl
