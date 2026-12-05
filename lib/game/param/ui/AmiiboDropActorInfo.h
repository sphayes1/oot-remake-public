#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class AmiiboDropActorInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorNameShort;
    float mBoostProbabilityRatio;
    float mDropHeight;
    int mProbability;
    bool mDeleteExistingSameItem;
    unsigned char mActorNameShortOverride;
    unsigned char mProbabilityOverride;
    unsigned char mBoostProbabilityRatioOverride;
    unsigned char mDropHeightOverride;
    unsigned char mDeleteExistingSameItemOverride;
};

}  // namespace game::ui
