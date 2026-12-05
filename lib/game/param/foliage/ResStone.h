#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResStone {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mStoneTexName;
    pp::Color4f mColorAdjust;
    float mColorDiffMinus;
    float mColorDiffPlus;
    float mColorScale;
    float mHeightRate;
    float mHeightRateRange;
    float mMetalness;
    float mRghScale;
    float mVtxTransRange;
    float mWidthRate;
    float mWidthRateRange;
    unsigned char mStoneTexNameOverride;
    unsigned char mColorScaleOverride;
    unsigned char mColorAdjustOverride;
    unsigned char mColorDiffPlusOverride;
    unsigned char mColorDiffMinusOverride;
    unsigned char mRghScaleOverride;
    unsigned char mMetalnessOverride;
    unsigned char mWidthRateOverride;
    unsigned char mWidthRateRangeOverride;
    unsigned char mHeightRateOverride;
    unsigned char mHeightRateRangeOverride;
    unsigned char mVtxTransRangeOverride;
};

}  // namespace game::foliage
