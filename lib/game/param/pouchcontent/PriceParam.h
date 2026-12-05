#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pouchcontent {

class PriceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getSellingPrice();
    int& getBuyingPrice();

    unsigned char mReserved00[0x38];
    int mBuyingPrice;
    int mSellingPrice;
    unsigned char mSellingPriceOverride;
    unsigned char mBuyingPriceOverride;
};

}  // namespace game::pouchcontent
