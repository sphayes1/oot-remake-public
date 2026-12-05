#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamWall {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getFrontWallHitAngleYFromBaseDir();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa0];
    float mFrontWallHitAngleYFromBaseDir;
    unsigned char mReserveda4[0x1];
    unsigned char mFrontWallHitAngleYFromBaseDirOverride;
};

}  // namespace game::pa
