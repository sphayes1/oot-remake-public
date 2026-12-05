#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

enum class AssginableItemParamAssignableItemValue : int;
enum class AssginableItemParamBottleItemValue : int;

class AssginableItemParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::actor::AssginableItemParamAssignableItemValue& getAssignableItem();
    game::actor::AssginableItemParamBottleItemValue& getBottleItem();
    bool& getIsPossibleToBottle();
    game::actor::AssginableItemParamBottleItemValue& getInBottleItem();
    bool& getIsPossibleToBottleNotDisappear();
    sead::SafeString& getShootableActor();
    bool& getIsUsableInWater();
    bool& getIsUsableRiding();
    bool& getIsEquipDerivationActor();

    unsigned char mReserved00[0x38];
    sead::SafeString mShootableActor;
    AssginableItemParamAssignableItemValue mAssignableItem;
    AssginableItemParamBottleItemValue mBottleItem;
    AssginableItemParamBottleItemValue mInBottleItem;
    bool mIsEquipDerivationActor;
    bool mIsPossibleToBottle;
    bool mIsPossibleToBottleNotDisappear;
    bool mIsUsableInWater;
    bool mIsUsableRiding;
    unsigned char mAssignableItemOverride;
    unsigned char mBottleItemOverride;
    unsigned char mIsPossibleToBottleOverride;
    unsigned char mInBottleItemOverride;
    unsigned char mIsPossibleToBottleNotDisappearOverride;
    unsigned char mShootableActorOverride;
    unsigned char mIsUsableInWaterOverride;
    unsigned char mIsUsableRidingOverride;
    unsigned char mIsEquipDerivationActorOverride;
};

}  // namespace game::actor
