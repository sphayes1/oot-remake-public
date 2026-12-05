#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) BaseNoiseGeneratorSettingNoiseTimbreFilterTypeValue : int;

class BaseNoiseGeneratorSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getNoiseGain();
    float& getRoomExpance();
    float& getDecayTime();
    float& getDecayHfRatio();
    float& getHfReference();
    float& getNoiseCutoffLow();
    float& getNoiseCutoffHigh();
    float& getNoiseCenterFreqModulationPeriod();
    float& getNoiseCenterFreqModulationDepth();
    float& getNoiseLowerFreqWidthModPeriod();
    float& getNoiseLowerFreqWidthModDepth();
    float& getNoiseUpperFreqWidthModPeriod();
    float& getNoiseUpperFreqWidthModDepth();
    bool& getNoiseBpfThru();
    game::sound::BaseNoiseGeneratorSettingNoiseTimbreFilterTypeValue& getNoiseTimbreFilterType();
    float& getNoiseTimbreFilterFreq0();
    float& getNoiseTimbreFilterFreq1();
    float& getNoiseTimbreFilterQ();
    float& getNoiseTimbreFilterGain();

    unsigned char mReserved00[0x38];
    float mDecayHfRatio;
    float mDecayTime;
    float mHfReference;
    float mNoiseCenterFreqModulationDepth;
    float mNoiseCenterFreqModulationPeriod;
    float mNoiseCutoffHigh;
    float mNoiseCutoffLow;
    float mNoiseGain;
    float mNoiseLowerFreqWidthModDepth;
    float mNoiseLowerFreqWidthModPeriod;
    float mNoiseTimbreFilterFreq0;
    float mNoiseTimbreFilterFreq1;
    float mNoiseTimbreFilterGain;
    float mNoiseTimbreFilterQ;
    BaseNoiseGeneratorSettingNoiseTimbreFilterTypeValue mNoiseTimbreFilterType;
    float mNoiseUpperFreqWidthModDepth;
    float mNoiseUpperFreqWidthModPeriod;
    float mRoomExpance;
    bool mNoiseBpfThru;
    unsigned char mNoiseGainOverride;
    unsigned char mRoomExpanceOverride;
    unsigned char mDecayTimeOverride;
    unsigned char mDecayHfRatioOverride;
    unsigned char mHfReferenceOverride;
    unsigned char mNoiseCutoffLowOverride;
    unsigned char mNoiseCutoffHighOverride;
    unsigned char mNoiseCenterFreqModulationPeriodOverride;
    unsigned char mNoiseCenterFreqModulationDepthOverride;
    unsigned char mNoiseLowerFreqWidthModPeriodOverride;
    unsigned char mNoiseLowerFreqWidthModDepthOverride;
    unsigned char mNoiseUpperFreqWidthModPeriodOverride;
    unsigned char mNoiseUpperFreqWidthModDepthOverride;
    unsigned char mNoiseBpfThruOverride;
    unsigned char mNoiseTimbreFilterTypeOverride;
    unsigned char mNoiseTimbreFilterFreq0Override;
    unsigned char mNoiseTimbreFilterFreq1Override;
    unsigned char mNoiseTimbreFilterQOverride;
    unsigned char mNoiseTimbreFilterGainOverride;
};

}  // namespace game::sound
