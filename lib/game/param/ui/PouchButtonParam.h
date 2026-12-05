#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class PouchButtonParamAssignableItemEnumValue : int;

class PouchButtonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBtnName();
    game::ui::PouchButtonParamAssignableItemEnumValue& getAssignableItemEnum();
    bool& getIsChangeActorEquipState();
    sead::SafeString& getSpecialDeal();
    bool& getIsChangeMenuIfInputLeftRight();
    sead::SafeString& getLeftBtnParts();
    sead::SafeString& getRightBtnParts();
    bool& getIsChangeRouteByAmiiboMask();
    sead::SafeString& getLeftBtnPartsConsiderAmiiboMask();
    sead::SafeString& getRightBtnPartsConsiderAmiiboMask();

    unsigned char mReserved00[0x60];
    sead::SafeString mBtnName;
    sead::SafeString mLeftBtnParts;
    sead::SafeString mLeftBtnPartsConsiderAmiiboMask;
    sead::SafeString mRightBtnParts;
    sead::SafeString mRightBtnPartsConsiderAmiiboMask;
    sead::SafeString mSpecialDeal;
    PouchButtonParamAssignableItemEnumValue mAssignableItemEnum;
    bool mIsChangeActorEquipState;
    bool mIsChangeMenuIfInputLeftRight;
    bool mIsChangeRouteByAmiiboMask;
    unsigned char mBtnNameOverride;
    unsigned char mReserved98[0x1];
    unsigned char mAssignableItemEnumOverride;
    unsigned char mIsChangeActorEquipStateOverride;
    unsigned char mSpecialDealOverride;
    unsigned char mIsChangeMenuIfInputLeftRightOverride;
    unsigned char mLeftBtnPartsOverride;
    unsigned char mRightBtnPartsOverride;
    unsigned char mIsChangeRouteByAmiiboMaskOverride;
    unsigned char mLeftBtnPartsConsiderAmiiboMaskOverride;
    unsigned char mRightBtnPartsConsiderAmiiboMaskOverride;
};

}  // namespace game::ui
