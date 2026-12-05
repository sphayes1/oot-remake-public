#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightRigSpotSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    float mInnerAngle;
    float mLatitude;
    float mLongitude;
    float mOuterAngle;
    float mSourceAttenuationDistance;
    unsigned char mInnerAngleOverride;
    unsigned char mOuterAngleOverride;
    unsigned char mLongitudeOverride;
    unsigned char mLatitudeOverride;
    unsigned char mSourceAttenuationDistanceOverride;
};

}  // namespace game::gfx
