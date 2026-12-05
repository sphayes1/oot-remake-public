#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class ParticleConfigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getMaxEmitter();
    unsigned int& getMaxEmitterSet();
    unsigned int& getMaxSuperStripe();
    unsigned int& getMaxStripe();
    unsigned int& getMaxResource();
    unsigned int& getDynamicHeapSize();
    unsigned int& getMemoryPoolHeapSize();
    unsigned int& getDoubleBufferSize();
    unsigned int& getEffectmodelHeapSize();
    bool& getEnableParticleLineardepth();
    sead::SafeString& getLightMapName0();
    sead::SafeString& getLightMapName1();
    sead::SafeString& getLightMapName2();
    sead::SafeString& getLightMapName3();
    sead::SafeString& getLightMapName4();
    sead::SafeString& getLightMapName5();
    sead::SafeString& getLightMapName6();
    sead::SafeString& getLightMapName7();

    unsigned char mReserved00[0x38];
    sead::SafeString mLightMapName0;
    sead::SafeString mLightMapName1;
    sead::SafeString mLightMapName2;
    sead::SafeString mLightMapName3;
    sead::SafeString mLightMapName4;
    sead::SafeString mLightMapName5;
    sead::SafeString mLightMapName6;
    sead::SafeString mLightMapName7;
    unsigned int mDoubleBufferSize;
    unsigned int mDynamicHeapSize;
    unsigned int mEffectmodelHeapSize;
    unsigned int mMaxEmitter;
    unsigned int mMaxEmitterSet;
    unsigned int mMaxResource;
    unsigned int mMaxStripe;
    unsigned int mMaxSuperStripe;
    unsigned int mMemoryPoolHeapSize;
    bool mEnableParticleLineardepth;
    unsigned char mMaxEmitterOverride;
    unsigned char mMaxEmitterSetOverride;
    unsigned char mMaxSuperStripeOverride;
    unsigned char mMaxStripeOverride;
    unsigned char mMaxResourceOverride;
    unsigned char mDynamicHeapSizeOverride;
    unsigned char mMemoryPoolHeapSizeOverride;
    unsigned char mDoubleBufferSizeOverride;
    unsigned char mEffectmodelHeapSizeOverride;
    unsigned char mEnableParticleLineardepthOverride;
    unsigned char mLightMapName0Override;
    unsigned char mLightMapName1Override;
    unsigned char mLightMapName2Override;
    unsigned char mLightMapName3Override;
    unsigned char mLightMapName4Override;
    unsigned char mLightMapName5Override;
    unsigned char mLightMapName6Override;
    unsigned char mLightMapName7Override;
};

}  // namespace gsys
