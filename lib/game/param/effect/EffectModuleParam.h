#pragma once

#include "pp/ppParamVisitor.h"

namespace game::effect {

class EffectModuleParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xa0];
    sead::Vector3f mDeathMountainHypocenterCenter;
    float mDeathMountainHypocenterHeight;
    float mDeathMountainHypocenterRadius;
    sead::Vector3f mHyruleCastleCSCenter;
    float mHyruleCastleCSRadius;
    sead::Vector3f mHyruleCastleHypocenterCenter;
    float mHyruleCastleHypocenterHeight;
    float mHyruleCastleHypocenterRadius;
    sead::Vector3f mKorokForestCenter;
    float mKorokForestHeight;
    float mKorokForestRadius;
    bool mIsDebugDeathMountainHypocenter;
    bool mIsDebugHyruleCastleCS;
    bool mIsDebugHyruleCastleHypocenter;
    bool mIsDebugKorokForest;
    unsigned char mReservedf0[0x5];
    unsigned char mIsDebugHyruleCastleCSOverride;
    unsigned char mHyruleCastleCSCenterOverride;
    unsigned char mHyruleCastleCSRadiusOverride;
    unsigned char mIsDebugHyruleCastleHypocenterOverride;
    unsigned char mHyruleCastleHypocenterCenterOverride;
    unsigned char mHyruleCastleHypocenterRadiusOverride;
    unsigned char mHyruleCastleHypocenterHeightOverride;
    unsigned char mIsDebugDeathMountainHypocenterOverride;
    unsigned char mDeathMountainHypocenterCenterOverride;
    unsigned char mDeathMountainHypocenterRadiusOverride;
    unsigned char mDeathMountainHypocenterHeightOverride;
    unsigned char mIsDebugKorokForestOverride;
    unsigned char mKorokForestCenterOverride;
    unsigned char mKorokForestRadiusOverride;
    unsigned char mKorokForestHeightOverride;
};

}  // namespace game::effect
