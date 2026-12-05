#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightRigAmplifierSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::Vector3f mEndChangeDist;
    float mInitAmplifyCoef;
    sead::Vector3f mRot;
    sead::Vector3f mScale;
    sead::Vector3f mStartChangeDist;
    unsigned char mRotOverride;
    unsigned char mScaleOverride;
    unsigned char mInitAmplifyCoefOverride;
    unsigned char mStartChangeDistOverride;
    unsigned char mEndChangeDistOverride;
};

}  // namespace game::gfx
