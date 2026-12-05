#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class PrequelPrCloud {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBaseTexScale;
    float mBaseTexScaleMax;
    float mBaseTexScaleMin;
    float mBaseTexScaleSinSeedAdd;
    int mBaseTextureNo;
    int mBaseTextureNo_Blend;
    float mLimitAltitude_Max;
    float mLimitAltitude_Min;
    float mNoiseAdd1;
    float mNoiseAdd1_side;
    float mNoiseAdd2;
    float mNoiseAdd2_side;
    int mNoiseTextureNo;
    int mNoiseTextureNo_Blend;
    float mPosDensityChgPower;
    float mPosDensityChgRange;
    float mPosDensityChgSpeed;
    float mScrollSpd;
    float mWindVecAdd;
    bool mAppearInGround;
    bool mBaseTexScale_IsUseBase;
    bool mEnableLimitAltitude;
    unsigned char mAppearInGroundOverride;
    unsigned char mEnableLimitAltitudeOverride;
    unsigned char mLimitAltitude_MaxOverride;
    unsigned char mLimitAltitude_MinOverride;
    unsigned char mBaseTextureNoOverride;
    unsigned char mNoiseTextureNoOverride;
    unsigned char mBaseTextureNo_BlendOverride;
    unsigned char mNoiseTextureNo_BlendOverride;
    unsigned char mBaseTexScale_IsUseBaseOverride;
    unsigned char mBaseTexScaleOverride;
    unsigned char mBaseTexScaleMaxOverride;
    unsigned char mBaseTexScaleMinOverride;
    unsigned char mBaseTexScaleSinSeedAddOverride;
    unsigned char mScrollSpdOverride;
    unsigned char mNoiseAdd1Override;
    unsigned char mNoiseAdd2Override;
    unsigned char mNoiseAdd1_sideOverride;
    unsigned char mNoiseAdd2_sideOverride;
    unsigned char mWindVecAddOverride;
    unsigned char mPosDensityChgRangeOverride;
    unsigned char mPosDensityChgPowerOverride;
    unsigned char mPosDensityChgSpeedOverride;
};

}  // namespace game::wm
