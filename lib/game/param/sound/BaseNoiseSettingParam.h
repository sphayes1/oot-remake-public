#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BaseNoiseSettingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBpfCutoffHigh;
    float mDecayTime;
    float mGain;
    float mTimbreFilterFreq;
    float mTimbreFilterGain;
    unsigned char mGainOverride;
    unsigned char mBpfCutoffHighOverride;
    unsigned char mTimbreFilterFreqOverride;
    unsigned char mTimbreFilterGainOverride;
    unsigned char mDecayTimeOverride;
};

}  // namespace game::sound
