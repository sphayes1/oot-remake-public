#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SpiderwebParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFallHeight_Break;
    float mFallHeight_Deep;
    float mFallHeight_Shallow;
    float mForceEffectLenMax;
    float mForceEffectLenMin;
    float mForceFieldPowerMax;
    float mForceFieldPowerMin;
    int mIntervalCutOffFadeFrameWalkOnSE;
    float mIntervalOfWalkOnSE;
    float mReturnSec;
    int mSpeedCutOffFadeFrameWalkOnSE;
    float mSpeedThreSholdFadeWalkOnSE;
    float mSpringControlScale;
    float mSpringDampingMax;
    float mSpringDampingMin;
    float mSpringStiffnessMax;
    float mSpringStiffnessMin;
    float mStetchRateThresholdFadeLandSE;
    float mStetchRateThresholdPlayLandSE;
    unsigned char mFallHeight_ShallowOverride;
    unsigned char mFallHeight_DeepOverride;
    unsigned char mFallHeight_BreakOverride;
    unsigned char mSpringStiffnessMinOverride;
    unsigned char mSpringStiffnessMaxOverride;
    unsigned char mSpringDampingMinOverride;
    unsigned char mSpringDampingMaxOverride;
    unsigned char mReturnSecOverride;
    unsigned char mSpringControlScaleOverride;
    unsigned char mForceEffectLenMinOverride;
    unsigned char mForceEffectLenMaxOverride;
    unsigned char mForceFieldPowerMinOverride;
    unsigned char mForceFieldPowerMaxOverride;
    unsigned char mStetchRateThresholdPlayLandSEOverride;
    unsigned char mStetchRateThresholdFadeLandSEOverride;
    unsigned char mSpeedThreSholdFadeWalkOnSEOverride;
    unsigned char mIntervalOfWalkOnSEOverride;
    unsigned char mSpeedCutOffFadeFrameWalkOnSEOverride;
    unsigned char mIntervalCutOffFadeFrameWalkOnSEOverride;
};

}  // namespace game::object
