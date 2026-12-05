#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SpiderWebWall {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDestructionOffsetFrame;
    float mElasticSphereAffectRadius;
    float mElasticSphereSpeed;
    unsigned char mElasticSphereAffectRadiusOverride;
    unsigned char mElasticSphereSpeedOverride;
    unsigned char mDestructionOffsetFrameOverride;
};

}  // namespace game::object
