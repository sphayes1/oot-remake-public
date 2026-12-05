#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class MaskedSpotLightRigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xcc];
    float mAngle;
    float mAngleDamp;
    sead::Vector3f mDirection;
    bool mIsFollowDir;
    unsigned char mDirectionOverride;
    unsigned char mIsFollowDirOverride;
    unsigned char mAngleOverride;
    unsigned char mAngleDampOverride;
};

}  // namespace gsys
