#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureCamera {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mCameraAt;
    float mCameraFovy;
    sead::Vector3f mCameraPos;
    sead::Vector2f mCameraRotate;
    float mFar;
    float mNear;
    bool mIsRotateAroundCameraAt;
    bool mIsSetCameraAt;
    bool mIsSetNearFar;
    unsigned char mCameraPosOverride;
    unsigned char mIsSetCameraAtOverride;
    unsigned char mCameraAtOverride;
    unsigned char mCameraRotateOverride;
    unsigned char mIsRotateAroundCameraAtOverride;
    unsigned char mCameraFovyOverride;
    unsigned char mIsSetNearFarOverride;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
};

}  // namespace game::capture
