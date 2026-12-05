#pragma once

#include "pp/ppParamVisitor.h"

namespace game::fish {

class FishSituationParamInterestAfterBite {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBiteLureFrame;
    float mBiteLureFrameBig;
    float mBiteLureFrameRndMargin;
    float mBiteLureFrameRndMarginBig;
    float mLureReleaseAndGoFrame;
    float mLureReleaseAndGoFrameRndMargin;
    unsigned char mBiteLureFrameOverride;
    unsigned char mBiteLureFrameRndMarginOverride;
    unsigned char mBiteLureFrameBigOverride;
    unsigned char mBiteLureFrameRndMarginBigOverride;
    unsigned char mLureReleaseAndGoFrameOverride;
    unsigned char mLureReleaseAndGoFrameRndMarginOverride;
};

}  // namespace game::fish
