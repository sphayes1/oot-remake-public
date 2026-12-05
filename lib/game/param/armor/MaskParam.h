#pragma once

#include "pp/ppParamVisitor.h"

namespace game::armor {

class MaskParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::Vector3f mHandIKOffsetForAdult;
    sead::Vector3f mHandIKOffsetForChild;
    sead::Vector2f mScale;
    sead::Vector2f mScaleForAdult;
    sead::Vector2f mUV;
    sead::Vector2f mUVForAdult;
    unsigned char mUVOverride;
    unsigned char mScaleOverride;
    unsigned char mUVForAdultOverride;
    unsigned char mScaleForAdultOverride;
    unsigned char mReserved7c[0x1];
    unsigned char mHandIKOffsetForChildOverride;
    unsigned char mHandIKOffsetForAdultOverride;
};

}  // namespace game::armor
