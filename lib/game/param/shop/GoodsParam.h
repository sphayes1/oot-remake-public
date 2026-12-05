#pragma once

#include "pp/ppParamVisitor.h"

namespace game::shop {

class GoodsParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    unsigned char mReserved40[0x30];
    int mPriceOffset;
    int mStockNum;
    bool mIsDefaultFocus;
    unsigned char mActorOverride;
    unsigned char mStockNumOverride;
    unsigned char mReserved7b[0x1];
    unsigned char mPriceOffsetOverride;
    unsigned char mIsDefaultFocusOverride;
};

}  // namespace game::shop
