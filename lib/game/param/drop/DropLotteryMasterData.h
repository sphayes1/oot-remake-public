#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropLotteryMasterData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x80];
    sead::SafeString mArrowActor;
    sead::SafeString mArrowActorMid;
    sead::SafeString mBombActor;
    sead::SafeString mBombchuActor;
    unsigned char mReserveda0[0x28];
    sead::SafeString mDekuNutActor;
    sead::SafeString mDekuSeedActor;
    sead::SafeString mDekuSeedActorMid;
    sead::SafeString mDekuStickActor;
    unsigned char mReservede8[0x88];
    sead::SafeString mFairyActorName;
    sead::SafeString mHpActor;
    sead::SafeString mInsectActorName;
    sead::SafeString mMpActor;
    unsigned char mReserved190[0x28];
    float mFoliageDropInterval;
    float mFoliageProbability;
    int mMaxFairyNum;
    float mReplaceInsectBeansHoleDistance;
    unsigned char mReserved1c8[0x5];
    unsigned char mHpActorOverride;
    unsigned char mMpActorOverride;
    unsigned char mArrowActorOverride;
    unsigned char mArrowActorMidOverride;
    unsigned char mDekuSeedActorOverride;
    unsigned char mDekuSeedActorMidOverride;
    unsigned char mDekuStickActorOverride;
    unsigned char mDekuNutActorOverride;
    unsigned char mBombActorOverride;
    unsigned char mBombchuActorOverride;
    unsigned char mInsectActorNameOverride;
    unsigned char mFairyActorNameOverride;
    unsigned char mMaxFairyNumOverride;
    unsigned char mFoliageProbabilityOverride;
    unsigned char mFoliageDropIntervalOverride;
    unsigned char mReserved1dc[0x1];
    unsigned char mReplaceInsectBeansHoleDistanceOverride;
};

}  // namespace game::drop
