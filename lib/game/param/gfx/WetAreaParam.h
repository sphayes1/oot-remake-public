#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class WetAreaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mFadeOutDist;
    sead::Vector3f mPos;
    sead::Vector3f mRot;
    sead::Vector3f mScale;
    float mWetRatio;
    unsigned char mPosOverride;
    unsigned char mRotOverride;
    unsigned char mScaleOverride;
    unsigned char mFadeOutDistOverride;
    unsigned char mWetRatioOverride;
};

}  // namespace game::gfx
