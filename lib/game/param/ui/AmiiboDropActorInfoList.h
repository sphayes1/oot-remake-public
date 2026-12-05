#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class AmiiboDropActorInfoList {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getMinNumberOfDropChance();
    int& getMaxNumberOfDropChance();

    unsigned char mReserved00[0x60];
    int mMaxNumberOfDropChance;
    int mMinNumberOfDropChance;
    unsigned char mReserved68[0x1];
    unsigned char mMinNumberOfDropChanceOverride;
    unsigned char mMaxNumberOfDropChanceOverride;
};

}  // namespace game::ui
