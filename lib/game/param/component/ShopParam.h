#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class ShopParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mDefaultFocusGameData;
    unsigned char mReserved68[0x28];
    float mGoodsFrontOffsetPosFromCamera;
    sead::Vector3f mGoodsOffsetPosFromCamera;
    bool mIsBottleShop;
    bool mIsNeedSetDefaultFocus;
    unsigned char mReserveda2[0x1];
    unsigned char mIsBottleShopOverride;
    unsigned char mReserveda4[0x1];
    unsigned char mGoodsFrontOffsetPosFromCameraOverride;
    unsigned char mGoodsOffsetPosFromCameraOverride;
    unsigned char mIsNeedSetDefaultFocusOverride;
    unsigned char mDefaultFocusGameDataOverride;
};

}  // namespace game::component
