#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class AalConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getMaxEmitterCount();
    float& getResourceHeapSize();
    float& getSubResourceHeapSize();
    int& getStreamReadCacheSize();
    unsigned int& getStreamChannelCountMax();
    int& getSubMixCount();
    bool& getUseDeviceVolumeByManual();
    float& getOutputVolumeTV();
    float& getOutputVolumeBuildInSpeaker();
    float& getOutputVolumStereoJack();
    bool& getUseOpus();
    int& getOpusChannelCount();
    bool& getIsCreateSpatialCalcuratorOnInit();
    bool& getIsPoolSpeakerBalanceUnifier();
    bool& getIsRequestLoadOnInitialize();
    float& getMemoryMgrSmallRate();
    float& getStreamCacheBlockCountRate();

    unsigned char mReserved00[0x38];
    int mMaxEmitterCount;
    float mMemoryMgrSmallRate;
    int mOpusChannelCount;
    float mOutputVolumeBuildInSpeaker;
    float mOutputVolumeTV;
    float mOutputVolumStereoJack;
    float mResourceHeapSize;
    float mStreamCacheBlockCountRate;
    unsigned int mStreamChannelCountMax;
    int mStreamReadCacheSize;
    int mSubMixCount;
    float mSubResourceHeapSize;
    bool mIsCreateSpatialCalcuratorOnInit;
    bool mIsPoolSpeakerBalanceUnifier;
    bool mIsRequestLoadOnInitialize;
    bool mUseDeviceVolumeByManual;
    bool mUseOpus;
    unsigned char mMaxEmitterCountOverride;
    unsigned char mResourceHeapSizeOverride;
    unsigned char mSubResourceHeapSizeOverride;
    unsigned char mStreamReadCacheSizeOverride;
    unsigned char mStreamChannelCountMaxOverride;
    unsigned char mSubMixCountOverride;
    unsigned char mUseDeviceVolumeByManualOverride;
    unsigned char mOutputVolumeTVOverride;
    unsigned char mOutputVolumeBuildInSpeakerOverride;
    unsigned char mOutputVolumStereoJackOverride;
    unsigned char mUseOpusOverride;
    unsigned char mOpusChannelCountOverride;
    unsigned char mIsCreateSpatialCalcuratorOnInitOverride;
    unsigned char mIsPoolSpeakerBalanceUnifierOverride;
    unsigned char mIsRequestLoadOnInitializeOverride;
    unsigned char mMemoryMgrSmallRateOverride;
    unsigned char mStreamCacheBlockCountRateOverride;
};

}  // namespace alto
