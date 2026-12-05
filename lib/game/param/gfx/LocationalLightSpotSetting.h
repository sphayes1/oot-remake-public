#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightSpotSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x74];
    float mInnerAngle;
    float mOuterAngle;
    float mSourceAttenuationDistance;
    unsigned char mInnerAngleOverride;
    unsigned char mOuterAngleOverride;
    unsigned char mSourceAttenuationDistanceOverride;
};

}  // namespace game::gfx
