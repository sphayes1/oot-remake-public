#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamHorseLockOnEmpty {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mAtHCus;
    float mAtVCus;
    float mFovyCus;
    float mFovyFast;
    float mFovySlow;
    float mLatControlRangeDown;
    float mLatControlRangeUp;
    float mLatCus;
    float mLatFast;
    float mLatSlow;
    float mLngControlRange;
    float mLngCus;
    sead::Vector3f mPlayerBaseOffset;
    float mRadiusCus;
    float mRadiusFast;
    float mRadiusSlow;
    float mSpeedMax;
    float mSpeedMin;
    float mStartCus;
    sead::Vector3f mWorldBaseOffset;
    unsigned char mLatSlowOverride;
    unsigned char mLatFastOverride;
    unsigned char mLatControlRangeUpOverride;
    unsigned char mLatControlRangeDownOverride;
    unsigned char mLatCusOverride;
    unsigned char mLngControlRangeOverride;
    unsigned char mLngCusOverride;
    unsigned char mRadiusSlowOverride;
    unsigned char mRadiusFastOverride;
    unsigned char mRadiusCusOverride;
    unsigned char mWorldBaseOffsetOverride;
    unsigned char mPlayerBaseOffsetOverride;
    unsigned char mAtHCusOverride;
    unsigned char mAtVCusOverride;
    unsigned char mFovySlowOverride;
    unsigned char mFovyFastOverride;
    unsigned char mFovyCusOverride;
    unsigned char mStartCusOverride;
    unsigned char mSpeedMinOverride;
    unsigned char mSpeedMaxOverride;
};

}  // namespace game::camera
