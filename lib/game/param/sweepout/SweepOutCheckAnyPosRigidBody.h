#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class SweepOutCheckAnyPosRigidBody {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsIgnoreHitWithCluster();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x68];
    bool mIsIgnoreHitWithCluster;
    unsigned char mReserved69[0x2];
    unsigned char mIsIgnoreHitWithClusterOverride;
};

}  // namespace game::sweepout
