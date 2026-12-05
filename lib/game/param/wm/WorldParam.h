#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

enum class WorldParamWeatherEffectNormalValue : int;
enum class __attribute__((visibility("hidden"))) WorldParamWorldTypeValue : int;

class WorldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAreaUniquePalette;
    sead::SafeString mBasePalette_Bluesky;
    sead::SafeString mBasePalette_Cloudy;
    unsigned char mReserved50[0x28];
    sead::SafeString mDefaultEnvPalette;
    sead::SafeString mDofParam;
    sead::SafeString mIndoorFixedEnvPalette;
    sead::SafeString mName;
    unsigned char mReserved98[0x38];
    float mAltitudeOffset;
    float mFixedWindDirAzimuth;
    float mFixedWindDirElevation;
    float mMainLightAzimuth;
    float mMainLightElevation;
    float mMainLightMinElevation;
    float mMaxWindSpeed;
    float mMinWindSpeed;
    float mMoonElevation;
    float mMoonMotionModify;
    float mMoonSize;
    float mPostfxViewDirYOffset;
    float mPostfxZenithAngleScale;
    float mSkyScatterLightMinElevation;
    float mStaticDepthShadowClampMax;
    float mStaticDepthShadowClampMin;
    int mStaticDepthShadowGaussianNum;
    float mSunElevation;
    float mSunMoonDist;
    float mSunMotionModify;
    float mSunRiseAzimuth;
    int mSunriseHoure;
    int mSunriseMin;
    int mSunsetHoure;
    int mSunsetMin;
    float mSunSize;
    float mVolumeFogConstantZPow;
    float mVolumeFogEndDistance;
    sead::Vector3f mVolumeFogResScaleConsole;
    sead::Vector3f mVolumeFogResScaleHandheld;
    float mVolumeFogStartDistance;
    WorldParamWeatherEffectNormalValue mWeatherEffectNormal;
    float mWindDirLerpRatio;
    int mWindStateResetTimingHour;
    WorldParamWorldTypeValue mWorldType;
    bool mCloudShadowOnOff;
    bool mIsExistSunMoon;
    bool mIsFixedWindDir;
    bool mIsSolarMotion;
    bool mVolumeFogEnableConstantZPow;
    bool mVolumeFogEnableNoise;
    unsigned char mNameOverride;
    unsigned char mWorldTypeOverride;
    unsigned char mBasePalette_BlueskyOverride;
    unsigned char mBasePalette_CloudyOverride;
    unsigned char mReserved176[0x2];
    unsigned char mWeatherEffectNormalOverride;
    unsigned char mReserved179[0x1];
    unsigned char mIndoorFixedEnvPaletteOverride;
    unsigned char mAreaUniquePaletteOverride;
    unsigned char mMaxWindSpeedOverride;
    unsigned char mMinWindSpeedOverride;
    unsigned char mIsFixedWindDirOverride;
    unsigned char mFixedWindDirAzimuthOverride;
    unsigned char mFixedWindDirElevationOverride;
    unsigned char mWindDirLerpRatioOverride;
    unsigned char mWindStateResetTimingHourOverride;
    unsigned char mDefaultEnvPaletteOverride;
    unsigned char mDofParamOverride;
    unsigned char mIsSolarMotionOverride;
    unsigned char mSunRiseAzimuthOverride;
    unsigned char mSunElevationOverride;
    unsigned char mMoonElevationOverride;
    unsigned char mMainLightMinElevationOverride;
    unsigned char mSkyScatterLightMinElevationOverride;
    unsigned char mSunMotionModifyOverride;
    unsigned char mMoonMotionModifyOverride;
    unsigned char mMainLightAzimuthOverride;
    unsigned char mMainLightElevationOverride;
    unsigned char mSunriseHoureOverride;
    unsigned char mSunriseMinOverride;
    unsigned char mSunsetHoureOverride;
    unsigned char mSunsetMinOverride;
    unsigned char mIsExistSunMoonOverride;
    unsigned char mSunMoonDistOverride;
    unsigned char mSunSizeOverride;
    unsigned char mMoonSizeOverride;
    unsigned char mCloudShadowOnOffOverride;
    unsigned char mVolumeFogStartDistanceOverride;
    unsigned char mVolumeFogEndDistanceOverride;
    unsigned char mVolumeFogEnableNoiseOverride;
    unsigned char mReserved19b[0x1];
    unsigned char mStaticDepthShadowGaussianNumOverride;
    unsigned char mStaticDepthShadowClampMinOverride;
    unsigned char mStaticDepthShadowClampMaxOverride;
    unsigned char mAltitudeOffsetOverride;
    unsigned char mPostfxViewDirYOffsetOverride;
    unsigned char mPostfxZenithAngleScaleOverride;
    unsigned char mVolumeFogResScaleConsoleOverride;
    unsigned char mVolumeFogResScaleHandheldOverride;
    unsigned char mVolumeFogEnableConstantZPowOverride;
    unsigned char mVolumeFogConstantZPowOverride;
};

}  // namespace game::wm
