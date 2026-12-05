#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class BottleHeal {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mBluePotion;
    int mFairy;
    int mMilk;
    int mPoeDamageBig;
    int mPoeDamageSmall;
    int mPoeHeal;
    int mRedPotion;
    int mRevivalFairy;
    unsigned char mRedPotionOverride;
    unsigned char mBluePotionOverride;
    unsigned char mPoeHealOverride;
    unsigned char mPoeDamageSmallOverride;
    unsigned char mPoeDamageBigOverride;
    unsigned char mFairyOverride;
    unsigned char mRevivalFairyOverride;
    unsigned char mMilkOverride;
};

}  // namespace game::player
