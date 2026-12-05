#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GrassLeafFluctuatorSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    float& getFluctuationVolumeRangeNear();
    float& getFluctuationSampleIntervalNear();
    float& getFluctuationVolumeRangeFar();
    float& getFluctuationSampleIntervalFar();
    float& getFluctuationVolumeRangeBigWave();
    float& getFluctuationSampleIntervalBW();
    float& getFluctuationDelayTime();
    float& getFluctuationShrinkWindSpeedMin();
    float& getFluctuationShrinkWindSpeedMax();

    unsigned char mReserved00[0x38];
    float mFluctuationDelayTime;
    float mFluctuationSampleIntervalBW;
    float mFluctuationSampleIntervalFar;
    float mFluctuationSampleIntervalNear;
    float mFluctuationShrinkWindSpeedMax;
    float mFluctuationShrinkWindSpeedMin;
    float mFluctuationVolumeRangeBigWave;
    float mFluctuationVolumeRangeFar;
    float mFluctuationVolumeRangeNear;
    unsigned char mFluctuationVolumeRangeNearOverride;
    unsigned char mFluctuationSampleIntervalNearOverride;
    unsigned char mFluctuationVolumeRangeFarOverride;
    unsigned char mFluctuationSampleIntervalFarOverride;
    unsigned char mFluctuationVolumeRangeBigWaveOverride;
    unsigned char mFluctuationSampleIntervalBWOverride;
    unsigned char mFluctuationDelayTimeOverride;
    unsigned char mFluctuationShrinkWindSpeedMinOverride;
    unsigned char mFluctuationShrinkWindSpeedMaxOverride;
};

}  // namespace game::sound
