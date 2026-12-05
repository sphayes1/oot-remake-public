#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GanondorfRallyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getRemainingLifeRate();
    int& getMaxNum();
    int& getMinNum();

    unsigned char mReserved00[0x38];
    int mMaxNum;
    int mMinNum;
    float mRemainingLifeRate;
    unsigned char mRemainingLifeRateOverride;
    unsigned char mMaxNumOverride;
    unsigned char mMinNumOverride;
};

}  // namespace game::enemy
