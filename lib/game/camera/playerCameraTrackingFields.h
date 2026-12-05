#pragma once

#include "game/camera/playerCameraParameterBase.h"

namespace game::camera {

class PlayerCameraParamFix;
class PlayerCameraParamKeep;

class KeepCameraFields : public PlayerCameraParamCommon {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x3c];
    float mDstAngle;
    float mFovy;
    float mLatMax;
    float mLatMin;
    float mOffsetYMax;
    float mOffsetYMin;
    float mPanSpeedParam;
    float mRadius;
    float mRadiusDolly;
    float mResetInterpolateParam;
    float mStartInterpolateParam;
    float mTargetSpeedMax;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mRadiusOverride;
    unsigned char mRadiusDollyOverride;
    unsigned char mOffsetYMinOverride;
    unsigned char mOffsetYMaxOverride;
    unsigned char mFovyOverride;
    unsigned char mDstAngleOverride;
    unsigned char mPanSpeedParamOverride;
    unsigned char mStartInterpolateParamOverride;
    unsigned char mResetInterpolateParamOverride;
    unsigned char mTargetSpeedMaxOverride;
};

class FixedCameraFields : public PlayerCameraParamCommon {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x3c];
    float mFovy;
    float mLatMax;
    float mLatMin;
    float mSwitchingCushionTimeCameraReset;
    float mSwitchingCushionTimeInitial;
    unsigned char mFovyOverride;
    unsigned char mSwitchingCushionTimeCameraResetOverride;
    unsigned char mSwitchingCushionTimeInitialOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
};

}  // namespace game::camera
