#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class MultiOneshotDelayParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDryGain;
    float mFeedback;
    int mFeedbackDelayTime;
    int mOneshotDelayTime;
    float mWetGainFeedback;
    float mWetGainOneshot;
    unsigned char mOneshotDelayTimeOverride;
    unsigned char mFeedbackDelayTimeOverride;
    unsigned char mFeedbackOverride;
    unsigned char mDryGainOverride;
    unsigned char mWetGainOneshotOverride;
    unsigned char mWetGainFeedbackOverride;
};

}  // namespace game::sound
