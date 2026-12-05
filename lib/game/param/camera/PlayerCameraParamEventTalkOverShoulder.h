#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamEventTalkOverShoulder {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    int mNotifyDemoCamera2Sound;
    unsigned char mNotifyDemoCamera2SoundOverride;
    unsigned char mReserved41[0x3];
    float mAutoOtherSideLatMax;
    float mAutoOtherSideLatMin;
    float mChangeLngOfsWhenOccluded;
    float mConnectFrameRate;
    float mFirstPlayerPosInterpolateTime;
    float mFovy;
    float mIdealPlyPosApproachDeltaMaxMps;
    float mIdealPlyPosApproachDeltaMinMps;
    float mIdealPlyPosApproachRatio;
    float mIdealTgtPosApproachDeltaMaxMps;
    float mIdealTgtPosApproachDeltaMinMps;
    float mIdealTgtPosApproachRatio;
    float mInScreenThresholdRatioYMax;
    float mInScreenThresholdRatioYMin;
    float mLatApproachDeltaMaxDps;
    float mLatApproachDeltaMinDps;
    float mLatApproachRatio;
    float mLatMax;
    float mLatMin;
    float mLngApproachDeltaMaxDps;
    float mLngApproachDeltaMinDps;
    float mLngApproachRatio;
    float mPosOfsForward;
    float mPosOfsForwardFar;
    float mPosOfsSideLengthMax;
    float mPosOfsSideLengthMin;
    float mPosOfsYOnRatioCenter;
    float mPosOfsYOnRatioCenterFar;
    float mPosOfsYOnRatioMax;
    float mPosOfsYOnRatioMaxFar;
    float mPosOfsYOnRatioMin;
    float mPosOfsYOnRatioMinFar;
    float mRadiusApproachDeltaMaxMps;
    float mRadiusApproachDeltaMinMps;
    float mRadiusApproachRatio;
    float mRadiusMultRateOnLatMax;
    float mRatioCenterImaginaryLineLat;
    float mRatioCenterImaginaryLineLatFar;
    float mRatioMaxCharacterHeight;
    float mRatioMaxDistance;
    float mRatioMaxImaginaryLineLat;
    float mRatioMaxImaginaryLineLatFar;
    float mRatioMinCharacterHeight;
    float mRatioMinDistance;
    float mRatioMinImaginaryLineLat;
    float mRatioMinImaginaryLineLatFar;
    float mSwimPosOfsY;
    float mTargetCapturePosVerticalRatioHL;
    float mTargetCapturePosVerticalRatioHS;
    float mTargetPosApproachRate;
    float mTargetPosInterpolateTime;
    float mTgtCapturePosHorizontalRatio;
    float mTgtCapturePosHorizontalRatioFar;
    bool mNoConnect;
    unsigned char mInScreenThresholdRatioYMaxOverride;
    unsigned char mInScreenThresholdRatioYMinOverride;
    unsigned char mNoConnectOverride;
    unsigned char mConnectFrameRateOverride;
    unsigned char mFirstPlayerPosInterpolateTimeOverride;
    unsigned char mTargetPosInterpolateTimeOverride;
    unsigned char mIdealPlyPosApproachRatioOverride;
    unsigned char mIdealPlyPosApproachDeltaMinMpsOverride;
    unsigned char mIdealPlyPosApproachDeltaMaxMpsOverride;
    unsigned char mIdealTgtPosApproachRatioOverride;
    unsigned char mIdealTgtPosApproachDeltaMinMpsOverride;
    unsigned char mIdealTgtPosApproachDeltaMaxMpsOverride;
    unsigned char mTargetPosApproachRateOverride;
    unsigned char mLatApproachRatioOverride;
    unsigned char mLatApproachDeltaMinDpsOverride;
    unsigned char mLatApproachDeltaMaxDpsOverride;
    unsigned char mLngApproachRatioOverride;
    unsigned char mLngApproachDeltaMinDpsOverride;
    unsigned char mLngApproachDeltaMaxDpsOverride;
    unsigned char mRadiusApproachRatioOverride;
    unsigned char mRadiusApproachDeltaMinMpsOverride;
    unsigned char mRadiusApproachDeltaMaxMpsOverride;
    unsigned char mChangeLngOfsWhenOccludedOverride;
    unsigned char mRatioMinDistanceOverride;
    unsigned char mRatioMaxDistanceOverride;
    unsigned char mRatioMinCharacterHeightOverride;
    unsigned char mRatioMaxCharacterHeightOverride;
    unsigned char mPosOfsForwardOverride;
    unsigned char mPosOfsForwardFarOverride;
    unsigned char mPosOfsSideLengthMinOverride;
    unsigned char mPosOfsSideLengthMaxOverride;
    unsigned char mRatioMinImaginaryLineLatOverride;
    unsigned char mRatioCenterImaginaryLineLatOverride;
    unsigned char mRatioMaxImaginaryLineLatOverride;
    unsigned char mPosOfsYOnRatioMinOverride;
    unsigned char mPosOfsYOnRatioCenterOverride;
    unsigned char mPosOfsYOnRatioMaxOverride;
    unsigned char mRatioMinImaginaryLineLatFarOverride;
    unsigned char mRatioCenterImaginaryLineLatFarOverride;
    unsigned char mRatioMaxImaginaryLineLatFarOverride;
    unsigned char mPosOfsYOnRatioMinFarOverride;
    unsigned char mPosOfsYOnRatioCenterFarOverride;
    unsigned char mPosOfsYOnRatioMaxFarOverride;
    unsigned char mSwimPosOfsYOverride;
    unsigned char mFovyOverride;
    unsigned char mTgtCapturePosHorizontalRatioOverride;
    unsigned char mTgtCapturePosHorizontalRatioFarOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mAutoOtherSideLatMinOverride;
    unsigned char mAutoOtherSideLatMaxOverride;
    unsigned char mTargetCapturePosVerticalRatioHSOverride;
    unsigned char mTargetCapturePosVerticalRatioHLOverride;
    unsigned char mRadiusMultRateOnLatMaxOverride;
};

}  // namespace game::camera
