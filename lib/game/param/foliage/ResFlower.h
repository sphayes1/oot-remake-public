#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

enum class __attribute__((visibility("hidden"))) ResFlowerShapeTypeValue : int;

class ResFlower {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getFlowerTexName();
    ResFlowerShapeTypeValue& getShapeType();
    float& getFlowerWidth();
    float& getFlowerHeight();
    float& getRootOfsY();
    float& getRootOfsX();
    bool& getIsWheatField();

    unsigned char mReserved00[0x38];
    sead::SafeString mFlowerTexName;
    float mFlowerHeight;
    float mFlowerWidth;
    float mRootOfsX;
    float mRootOfsY;
    ResFlowerShapeTypeValue mShapeType;
    bool mIsWheatField;
    unsigned char mFlowerTexNameOverride;
    unsigned char mShapeTypeOverride;
    unsigned char mFlowerWidthOverride;
    unsigned char mFlowerHeightOverride;
    unsigned char mRootOfsYOverride;
    unsigned char mRootOfsXOverride;
    unsigned char mIsWheatFieldOverride;
};

}  // namespace game::foliage
