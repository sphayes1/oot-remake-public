#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class HearingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mAlertNoiseLevel;
    float mDiscoverNoiseLevel;
    float mRange;
    float mRangeOffScreen;
    bool mIsUseNoiseReduction;
    unsigned char mRangeOverride;
    unsigned char mRangeOffScreenOverride;
    unsigned char mAlertNoiseLevelOverride;
    unsigned char mDiscoverNoiseLevelOverride;
    unsigned char mIsUseNoiseReductionOverride;
};

}  // namespace game::perception
