#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamLockOnAimingAt {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mFirstInterpolateFrame;
    float mFovy;
    float mFovyOffsetExMinLat;
    int mGyro;
    float mInputRangeFarDist;
    float mInputRangeNearDist;
    float mLatInputRange;
    float mLatInputRangeFar;
    float mLatMax;
    float mLatMin;
    float mLatRatioPowExponent;
    float mLngInputRange;
    float mLngInputRangeFar;
    float mOffsetX;
    float mOffsetXExMinLat;
    float mOffsetY;
    float mOffsetZ;
    float mOffsetZMax;
    float mOffsetZMin;
    float mRadiusBaseApproachRatio;
    float mRadiusMax;
    float mRadiusMaxLat;
    float mRadiusMin;
    float mRadiusMinLat;
    unsigned char mFirstInterpolateFrameOverride;
    unsigned char mInputRangeNearDistOverride;
    unsigned char mLatInputRangeOverride;
    unsigned char mLngInputRangeOverride;
    unsigned char mInputRangeFarDistOverride;
    unsigned char mLatInputRangeFarOverride;
    unsigned char mLngInputRangeFarOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mRadiusMinLatOverride;
    unsigned char mRadiusMaxLatOverride;
    unsigned char mRadiusMinOverride;
    unsigned char mRadiusMaxOverride;
    unsigned char mLatRatioPowExponentOverride;
    unsigned char mRadiusBaseApproachRatioOverride;
    unsigned char mOffsetXOverride;
    unsigned char mOffsetXExMinLatOverride;
    unsigned char mOffsetYOverride;
    unsigned char mOffsetZOverride;
    unsigned char mOffsetZMinOverride;
    unsigned char mOffsetZMaxOverride;
    unsigned char mFovyOverride;
    unsigned char mFovyOffsetExMinLatOverride;
    unsigned char mGyroOverride;
};

}  // namespace game::camera
