#pragma once

#include "pp/ppParamVisitor.h"

namespace game::shop {

class ConditionalPriceOffsetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataFlag();
    int& getPriceOffset();

    unsigned char mReserved00[0x38];
    sead::SafeString mGameDataFlag;
    int mPriceOffset;
    unsigned char mGameDataFlagOverride;
    unsigned char mPriceOffsetOverride;
};

}  // namespace game::shop
