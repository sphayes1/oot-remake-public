#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class GlobalSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xe8];
    sead::SafeString mTerrorFilterTable;
    float mEmitTerrorKeepTime;
    float mEmitTerrorSpeed;
    float mEmitTerrorSpeed_SpecialPower;
    float mHearingCaveRatioParam;
    float mHearingCaveScaleRatio;
    float mHearingMistRatioParam;
    float mHearingRainyNoiseParam;
    float mHearingRainyNoiseRatio;
    float mHearingSandStormRatioParam;
    float mHearingSkyRatioParam;
    float mHearingThunderRainRatioParam;
    float mHearingThunderRatioParam;
    float mHearingUnderGroundRatioParam;
    float mSightCaveRatioParam;
    float mSightGrassIgnoreUpAngle;
    float mSightMistRatioParam;
    float mSightNoSightGrassHeight;
    float mSightSandStormRatioParam;
    float mSightSkyRatioParam;
    float mSightThunderRainRatioParam;
    float mSightThunderRatioParam;
    float mSightUnderGroundRatioParam;
    float mStopTerrorSpeed;
    float mTerrorLevelCheckRadius;
    float mTerrorLevelHuge;
    float mTerrorLevelWeapon;
    unsigned char mReserved158[0x2];
    unsigned char mSightMistRatioParamOverride;
    unsigned char mSightThunderRatioParamOverride;
    unsigned char mSightThunderRainRatioParamOverride;
    unsigned char mSightSandStormRatioParamOverride;
    unsigned char mSightCaveRatioParamOverride;
    unsigned char mSightSkyRatioParamOverride;
    unsigned char mSightUnderGroundRatioParamOverride;
    unsigned char mReserved161[0x2];
    unsigned char mSightNoSightGrassHeightOverride;
    unsigned char mSightGrassIgnoreUpAngleOverride;
    unsigned char mHearingRainyNoiseParamOverride;
    unsigned char mHearingRainyNoiseRatioOverride;
    unsigned char mHearingCaveScaleRatioOverride;
    unsigned char mReserved168[0x2];
    unsigned char mHearingThunderRatioParamOverride;
    unsigned char mHearingThunderRainRatioParamOverride;
    unsigned char mHearingMistRatioParamOverride;
    unsigned char mHearingSandStormRatioParamOverride;
    unsigned char mHearingCaveRatioParamOverride;
    unsigned char mHearingSkyRatioParamOverride;
    unsigned char mHearingUnderGroundRatioParamOverride;
    unsigned char mEmitTerrorSpeedOverride;
    unsigned char mEmitTerrorSpeed_SpecialPowerOverride;
    unsigned char mStopTerrorSpeedOverride;
    unsigned char mEmitTerrorKeepTimeOverride;
    unsigned char mTerrorFilterTableOverride;
    unsigned char mTerrorLevelCheckRadiusOverride;
    unsigned char mTerrorLevelHugeOverride;
    unsigned char mTerrorLevelWeaponOverride;
};

}  // namespace game::perception
