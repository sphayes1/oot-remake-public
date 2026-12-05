#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BigOctoSummonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getLife();
    float& getSummonTime();
    float& getSpinSummonTime();

    unsigned char mReserved00[0x38];
    int mLife;
    float mSpinSummonTime;
    float mSummonTime;
    unsigned char mLifeOverride;
    unsigned char mSummonTimeOverride;
    unsigned char mSpinSummonTimeOverride;
};

}  // namespace game::enemy
