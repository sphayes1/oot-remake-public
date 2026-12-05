#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class SightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsConsiderLookIKVerticalRot();
    bool& getUseFarSight();
    bool& getIsCastRayForSightOcclusion();
    bool& getIsUseNoOffsetBoneMatrixRayCast();
    bool& getIsFilterRope();
    bool& getIsWoodIgnore();
    float& getTrackEyePosHeightOffsetLimit();
    bool& getIgnoreWeatherEffects();
    float& getIgnoreGrassRange();
    bool& getIsAlertEnabled();
    float& getAlertAngleDegrees();
    float& getAlertAngleRadians();
    float& getAlertHorizontalRange();
    float& getAlertVerticalCloseRangeMin();
    float& getAlertVerticalCloseRangeMax();
    float& getAlertVerticalRangeMin();
    float& getAlertVerticalRangeMax();
    bool& getIsDiscoverEnabled();
    float& getDiscoverAngleDegrees();
    float& getDiscoverAngleRadians();
    float& getDiscoverHorizontalRange();
    float& getDiscoverVerticalCloseRangeMin();
    float& getDiscoverVerticalCloseRangeMax();
    float& getDiscoverVerticalRangeMin();
    float& getDiscoverVerticalRangeMax();
    bool& getIsTrackEnabled();
    float& getTrackAngleDegrees();
    float& getTrackAngleRadians();
    float& getTrackHorizontalRange();
    float& getTrackVerticalCloseRangeMin();
    float& getTrackVerticalCloseRangeMax();
    float& getTrackVerticalRangeMin();
    float& getTrackVerticalRangeMax();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    pp::Angle mAlertAngle;
    float mAlertHorizontalRange;
    float mAlertVerticalCloseRangeMax;
    float mAlertVerticalCloseRangeMin;
    float mAlertVerticalRangeMax;
    float mAlertVerticalRangeMin;
    pp::Angle mDiscoverAngle;
    float mDiscoverHorizontalRange;
    float mDiscoverVerticalCloseRangeMax;
    float mDiscoverVerticalCloseRangeMin;
    float mDiscoverVerticalRangeMax;
    float mDiscoverVerticalRangeMin;
    float mIgnoreGrassRange;
    pp::Angle mTrackAngle;
    float mTrackEyePosHeightOffsetLimit;
    float mTrackHorizontalRange;
    float mTrackVerticalCloseRangeMax;
    float mTrackVerticalCloseRangeMin;
    float mTrackVerticalRangeMax;
    float mTrackVerticalRangeMin;
    bool mIgnoreWeatherEffects;
    bool mIsAlertEnabled;
    bool mIsCastRayForSightOcclusion;
    bool mIsConsiderLookIKVerticalRot;
    bool mIsDiscoverEnabled;
    bool mIsFilterRope;
    bool mIsTrackEnabled;
    bool mIsUseNoOffsetBoneMatrixRayCast;
    bool mIsWoodIgnore;
    bool mUseFarSight;
    unsigned char mIsConsiderLookIKVerticalRotOverride;
    unsigned char mUseFarSightOverride;
    unsigned char mIsCastRayForSightOcclusionOverride;
    unsigned char mIsUseNoOffsetBoneMatrixRayCastOverride;
    unsigned char mIsFilterRopeOverride;
    unsigned char mIsWoodIgnoreOverride;
    unsigned char mTrackEyePosHeightOffsetLimitOverride;
    unsigned char mIgnoreWeatherEffectsOverride;
    unsigned char mIgnoreGrassRangeOverride;
    unsigned char mIsAlertEnabledOverride;
    unsigned char mAlertAngleOverride;
    unsigned char mAlertHorizontalRangeOverride;
    unsigned char mAlertVerticalCloseRangeMinOverride;
    unsigned char mAlertVerticalCloseRangeMaxOverride;
    unsigned char mAlertVerticalRangeMinOverride;
    unsigned char mAlertVerticalRangeMaxOverride;
    unsigned char mIsDiscoverEnabledOverride;
    unsigned char mDiscoverAngleOverride;
    unsigned char mDiscoverHorizontalRangeOverride;
    unsigned char mDiscoverVerticalCloseRangeMinOverride;
    unsigned char mDiscoverVerticalCloseRangeMaxOverride;
    unsigned char mDiscoverVerticalRangeMinOverride;
    unsigned char mDiscoverVerticalRangeMaxOverride;
    unsigned char mIsTrackEnabledOverride;
    unsigned char mTrackAngleOverride;
    unsigned char mTrackHorizontalRangeOverride;
    unsigned char mTrackVerticalCloseRangeMinOverride;
    unsigned char mTrackVerticalCloseRangeMaxOverride;
    unsigned char mTrackVerticalRangeMinOverride;
    unsigned char mTrackVerticalRangeMaxOverride;
};

}  // namespace game::perception
