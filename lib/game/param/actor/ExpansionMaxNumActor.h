#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class ExpansionMaxNumActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    sead::SafeString mActorFullOnlyIfIsGetWhenGetBag;
    sead::SafeString mGameData;
    int mMaxNum;
    bool mIsItemStockMax;
    unsigned char mReserved75[0x1];
    unsigned char mActorFullOnlyIfIsGetWhenGetBagOverride;
    unsigned char mMaxNumOverride;
    unsigned char mGameDataOverride;
    unsigned char mIsItemStockMaxOverride;
};

}  // namespace game::actor
