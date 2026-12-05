#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamTail {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    pp::Curve mOffsetYCurve;
    float mAtBaseOfsY;
    float mDstAngle;
    float mFovy;
    float mKeepAngleMargin;
    float mLatMax;
    float mLatMin;
    float mLerpLatBeforeClimbUp;
    float mLerpLatBeforeStandDown;
    float mOffsetYMax;
    float mOffsetYMin;
    float mPanSpeedParam;
    float mRadius;
    float mRadiusDolly;
    float mResetInterpolateParam;
    float mStartInterpolateParam;
    float mTargetSpeedMax;
    float mVerticalPanSpeedScale;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mRadiusOverride;
    unsigned char mRadiusDollyOverride;
    unsigned char mOffsetYMinOverride;
    unsigned char mOffsetYMaxOverride;
    unsigned char mOffsetYCurveOverride;
    unsigned char mAtBaseOfsYOverride;
    unsigned char mFovyOverride;
    unsigned char mDstAngleOverride;
    unsigned char mStartInterpolateParamOverride;
    unsigned char mResetInterpolateParamOverride;
    unsigned char mPanSpeedParamOverride;
    unsigned char mKeepAngleMarginOverride;
    unsigned char mVerticalPanSpeedScaleOverride;
    unsigned char mTargetSpeedMaxOverride;
    unsigned char mLerpLatBeforeClimbUpOverride;
    unsigned char mLerpLatBeforeStandDownOverride;
};

}  // namespace game::camera
