#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FirePillarParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mFireDir;
    float mFireLength;
    sead::Vector3f mFireOffset;
    float mFireRadius;
    float mFireSpeed;
    unsigned char mFireLengthOverride;
    unsigned char mFireRadiusOverride;
    unsigned char mFireSpeedOverride;
    unsigned char mFireOffsetOverride;
    unsigned char mFireDirOverride;
};

}  // namespace game::object
