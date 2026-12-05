#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamAbyss {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRadiusMin();
    float& getFovy();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mFovy;
    float mRadiusMin;
    unsigned char mRadiusMinOverride;
    unsigned char mFovyOverride;
};

}  // namespace game::camera
