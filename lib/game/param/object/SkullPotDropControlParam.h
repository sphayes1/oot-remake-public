#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SkullPotDropControlParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mDropPosOffset;
    float mShootElevationAngle;
    float mShootPower;
    unsigned char mDropPosOffsetOverride;
    unsigned char mShootPowerOverride;
    unsigned char mShootElevationAngleOverride;
};

}  // namespace game::object
