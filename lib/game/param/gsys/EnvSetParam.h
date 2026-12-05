#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class EnvSetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getEnvSet();
    sead::SafeString& getAreaEnv();
    sead::SafeString& getBloom();
    sead::SafeString& getDoF();
    sead::SafeString& getDoFTex();
    sead::SafeString& getColorCorrect();
    sead::SafeString& getLightMap();
    sead::SafeString& getShadow();
    sead::SafeString& getShadowPrePass();
    sead::SafeString& getLight();
    sead::SafeString& getPlanarReflection();
    sead::SafeString& getDLSS();
    sead::SafeString& getFilterAA();
    sead::SafeString& getNdsr();
    sead::SafeString& getAutoExposure();
    sead::SafeString& getOccludedEffect();
    sead::SafeString& getSky();
    sead::SafeString& getLocalExposure();
    sead::SafeString& getStar();
    sead::SafeString& getCloud();
    sead::SafeString& getVolumetricCloud();
    sead::SafeString& getVolumeMask();
    sead::SafeString& getEnvMapRuntime();
    sead::SafeString& getEnvMapResource();
    sead::SafeString& getProjShadowA();
    sead::SafeString& getProjShadowB();
    sead::SafeString& getSnapshotEnvObj();
    sead::SafeString& getSnapshotEnvMap();
    sead::SafeString& getLightProbe();
    sead::SafeString& getLightProbeData();
    sead::SafeString& getHDRCompose();
    sead::SafeString& getHDRColorMapping();

    unsigned char mReserved00[0x38];
    sead::SafeString mAreaEnv;
    sead::SafeString mAutoExposure;
    sead::SafeString mBloom;
    sead::SafeString mCloud;
    sead::SafeString mColorCorrect;
    sead::SafeString mDLSS;
    sead::SafeString mDoF;
    sead::SafeString mDoFTex;
    sead::SafeString mEnvMapResource;
    sead::SafeString mEnvMapRuntime;
    unsigned char mReserved88[0x28];
    sead::SafeString mEnvSet;
    sead::SafeString mFilterAA;
    sead::SafeString mHDRColorMapping;
    sead::SafeString mHDRCompose;
    sead::SafeString mLight;
    sead::SafeString mLightMap;
    sead::SafeString mLightProbe;
    sead::SafeString mLightProbeData;
    sead::SafeString mLocalExposure;
    sead::SafeString mName;
    sead::SafeString mNdsr;
    sead::SafeString mOccludedEffect;
    sead::SafeString mPlanarReflection;
    sead::SafeString mProjShadowA;
    sead::SafeString mProjShadowB;
    sead::SafeString mShadow;
    sead::SafeString mShadowPrePass;
    sead::SafeString mSky;
    sead::SafeString mSnapshotEnvMap;
    sead::SafeString mSnapshotEnvObj;
    sead::SafeString mStar;
    sead::SafeString mVolumeMask;
    sead::SafeString mVolumetricCloud;
    unsigned char mNameOverride;
    unsigned char mReserved169[0x1];
    unsigned char mEnvSetOverride;
    unsigned char mAreaEnvOverride;
    unsigned char mBloomOverride;
    unsigned char mDoFOverride;
    unsigned char mDoFTexOverride;
    unsigned char mColorCorrectOverride;
    unsigned char mLightMapOverride;
    unsigned char mShadowOverride;
    unsigned char mShadowPrePassOverride;
    unsigned char mLightOverride;
    unsigned char mPlanarReflectionOverride;
    unsigned char mDLSSOverride;
    unsigned char mFilterAAOverride;
    unsigned char mNdsrOverride;
    unsigned char mAutoExposureOverride;
    unsigned char mOccludedEffectOverride;
    unsigned char mSkyOverride;
    unsigned char mLocalExposureOverride;
    unsigned char mStarOverride;
    unsigned char mCloudOverride;
    unsigned char mVolumetricCloudOverride;
    unsigned char mVolumeMaskOverride;
    unsigned char mEnvMapRuntimeOverride;
    unsigned char mEnvMapResourceOverride;
    unsigned char mProjShadowAOverride;
    unsigned char mProjShadowBOverride;
    unsigned char mSnapshotEnvObjOverride;
    unsigned char mSnapshotEnvMapOverride;
    unsigned char mLightProbeOverride;
    unsigned char mLightProbeDataOverride;
    unsigned char mHDRComposeOverride;
    unsigned char mHDRColorMappingOverride;
};

}  // namespace gsys
