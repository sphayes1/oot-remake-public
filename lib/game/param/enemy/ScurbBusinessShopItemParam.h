#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) ScurbBusinessShopItemParamItemTypeValue : int;

class ScurbBusinessShopItemParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getShopItemNamePath();
    sead::SafeString& getShopItemName();
    bool& getIsPouchItem();
    sead::SafeString& getPouchItemNamePath();
    sead::SafeString& getPouchItemName();
    ScurbBusinessShopItemParamItemTypeValue& getItemType();
    sead::SafeString& getBoolExp();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoolExp;
    sead::SafeString mPouchItemName;
    sead::SafeString mPouchItemNamePath;
    sead::SafeString mShopItemName;
    sead::SafeString mShopItemNamePath;
    ScurbBusinessShopItemParamItemTypeValue mItemType;
    bool mIsPouchItem;
    unsigned char mShopItemNamePathOverride;
    unsigned char mShopItemNameOverride;
    unsigned char mIsPouchItemOverride;
    unsigned char mPouchItemNamePathOverride;
    unsigned char mPouchItemNameOverride;
    unsigned char mItemTypeOverride;
    unsigned char mBoolExpOverride;
};

}  // namespace game::enemy
