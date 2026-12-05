#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResFoliageScene {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mDropParam;
    unsigned char mReserved40[0x10];
    float mFrostEmissionRate;
    float mGridSize;
    float mImpostorTransRate;
    float mImpostorTransRateNoShdw;
    float mLeafShadowMargin;
    float mLeafShadowMarginEx;
    float mTurfDensity;
    float mTurfFarPow;
    int mTurfMinBlades;
    float mTurfRoughness;
    float mTurfShadowAlpha;
    float mTurfStart;
    float mUndergrowth8DistCoef;
    bool mDisableBlade;
    bool mDisableLieError;
    bool mDisableTurfShdw;
    bool mDisableVfocImpostor;
    bool mFixedProjShdwCull;
    bool mHandheldAggressive;
    bool mIsEnableForest;
    bool mIsEnableFrost;
    bool mIsEnableMoss;
    bool mIsEnableStone;
    bool mIsEnableTurf;
    bool mIsEnableUndergrowth4;
    bool mIsEnableUndergrowth8;
    bool mIsExistLakeHylia;
    bool mMossBoost;
    bool mStoneBoost;
    unsigned char mIsEnableUndergrowth4Override;
    unsigned char mIsEnableUndergrowth8Override;
    unsigned char mIsEnableMossOverride;
    unsigned char mIsEnableTurfOverride;
    unsigned char mIsEnableStoneOverride;
    unsigned char mIsEnableForestOverride;
    unsigned char mIsEnableFrostOverride;
    unsigned char mDropParamOverride;
    unsigned char mTurfDensityOverride;
    unsigned char mTurfMinBladesOverride;
    unsigned char mTurfRoughnessOverride;
    unsigned char mTurfShadowAlphaOverride;
    unsigned char mFrostEmissionRateOverride;
    unsigned char mImpostorTransRateOverride;
    unsigned char mImpostorTransRateNoShdwOverride;
    unsigned char mGridSizeOverride;
    unsigned char mFixedProjShdwCullOverride;
    unsigned char mDisableTurfShdwOverride;
    unsigned char mDisableLieErrorOverride;
    unsigned char mIsExistLakeHyliaOverride;
    unsigned char mDisableBladeOverride;
    unsigned char mHandheldAggressiveOverride;
    unsigned char mDisableVfocImpostorOverride;
    unsigned char mMossBoostOverride;
    unsigned char mStoneBoostOverride;
    unsigned char mUndergrowth8DistCoefOverride;
    unsigned char mLeafShadowMarginOverride;
    unsigned char mLeafShadowMarginExOverride;
    unsigned char mTurfStartOverride;
    unsigned char mTurfFarPowOverride;
};

}  // namespace game::foliage
