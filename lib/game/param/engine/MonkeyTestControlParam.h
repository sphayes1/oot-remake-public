#pragma once

#include "pp/ppParamVisitor.h"

namespace engine {

enum class __attribute__((visibility("hidden"))) MonkeyTestControlParamFrequencyValue : int;

class MonkeyTestControlParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    MonkeyTestControlParamFrequencyValue& getFrequency();
    bool& getIsEnableHold();
    int& getHoldFrameMin();
    int& getHoldFrameMax();
    int& getHoldProbability();

    unsigned char mReserved00[0x38];
    MonkeyTestControlParamFrequencyValue mFrequency;
    int mHoldFrameMax;
    int mHoldFrameMin;
    int mHoldProbability;
    bool mIsEnableHold;
    unsigned char mFrequencyOverride;
    unsigned char mIsEnableHoldOverride;
    unsigned char mHoldFrameMinOverride;
    unsigned char mHoldFrameMaxOverride;
    unsigned char mHoldProbabilityOverride;
};

}  // namespace engine
