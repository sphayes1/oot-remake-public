#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class DynamicResolutionLevelPalette {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getReduceCounterMax();
    int& getIncreaseCounterMax();
    float& getLoadThreshold();

    unsigned char mReserved00[0x60];
    int mIncreaseCounterMax;
    float mLoadThreshold;
    int mReduceCounterMax;
    unsigned char mReduceCounterMaxOverride;
    unsigned char mIncreaseCounterMaxOverride;
    unsigned char mLoadThresholdOverride;
};

}  // namespace game::gfx
