#pragma once

#include "game/camera/playerCameraModeParameters.h"

namespace game::camera {

// Storage used by the field visitor for PlayerCameraParamCameraFinder.
class CameraFinderFields : public PlayerCameraParamCameraFinder {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mCommonFields[0x3c];
    float mAtCus;
    float mFovyCus;
    float mFovyMax;
    float mFovyMin;
    float mGyroScaleWithFovyMax;
    float mGyroScaleWithFovyMin;
    float mLatMax;
    float mLatMin;
    float mLatOffset;
    float mOffsetY;
    float mOffsetZ;
    float mRadius;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mLatOffsetOverride;
    unsigned char mRadiusOverride;
    unsigned char mOffsetYOverride;
    unsigned char mOffsetZOverride;
    unsigned char mAtCusOverride;
    unsigned char mFovyMinOverride;
    unsigned char mFovyMaxOverride;
    unsigned char mFovyCusOverride;
    unsigned char mGyroScaleWithFovyMinOverride;
    unsigned char mGyroScaleWithFovyMaxOverride;
};

}  // namespace game::camera
