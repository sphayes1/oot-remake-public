#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventMultiTalk {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsOverShoulder();
    float& getLngStickScale();
    float& getLatStickScale();
    bool& getInvalidForecast();
    float& getConnectFrameRate();
    bool& getIsUseAtVOfsByTargetHeight();
    float& getTargetHeightAffectToAtVOfsScale();
    float& getAtVOfsMax();
    float& getAtVOfsMin();
    float& getLatMin();
    float& getLatMax();
    bool& getIsUseFirstResetLat();
    float& getResetLatOfs();
    float& getResetLatLimitMin();
    float& getResetLatLimitMax();
    bool& getIsUseFirstResetLng();
    float& getResetBaseLngScaleImaginaryLine();
    float& getResetLngOfsFirst();
    float& getRadiusOffset();
    sead::Vector2f& getFramingMinRatio();
    sead::Vector2f& getFramingMaxRatio();
    float& getRadiusMultRateOnLatMax();
    float& getFovy();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    int mNotifyDemoCamera2Sound;
    unsigned char mNotifyDemoCamera2SoundOverride;
    unsigned char mReserved41[0x3];
    float mAtVOfsMax;
    float mAtVOfsMin;
    float mConnectFrameRate;
    float mFovy;
    sead::Vector2f mFramingMaxRatio;
    sead::Vector2f mFramingMinRatio;
    float mLatMax;
    float mLatMin;
    float mLatStickScale;
    float mLngStickScale;
    float mRadiusMultRateOnLatMax;
    float mRadiusOffset;
    float mResetBaseLngScaleImaginaryLine;
    float mResetLatLimitMax;
    float mResetLatLimitMin;
    float mResetLatOfs;
    float mResetLngOfsFirst;
    float mTargetHeightAffectToAtVOfsScale;
    bool mInvalidForecast;
    bool mIsOverShoulder;
    bool mIsUseAtVOfsByTargetHeight;
    bool mIsUseFirstResetLat;
    bool mIsUseFirstResetLng;
    unsigned char mIsOverShoulderOverride;
    unsigned char mLngStickScaleOverride;
    unsigned char mLatStickScaleOverride;
    unsigned char mInvalidForecastOverride;
    unsigned char mConnectFrameRateOverride;
    unsigned char mIsUseAtVOfsByTargetHeightOverride;
    unsigned char mTargetHeightAffectToAtVOfsScaleOverride;
    unsigned char mAtVOfsMaxOverride;
    unsigned char mAtVOfsMinOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mIsUseFirstResetLatOverride;
    unsigned char mResetLatOfsOverride;
    unsigned char mResetLatLimitMinOverride;
    unsigned char mResetLatLimitMaxOverride;
    unsigned char mIsUseFirstResetLngOverride;
    unsigned char mResetBaseLngScaleImaginaryLineOverride;
    unsigned char mResetLngOfsFirstOverride;
    unsigned char mRadiusOffsetOverride;
    unsigned char mFramingMinRatioOverride;
    unsigned char mFramingMaxRatioOverride;
    unsigned char mRadiusMultRateOnLatMaxOverride;
    unsigned char mFovyOverride;
};

}  // namespace game::camera
