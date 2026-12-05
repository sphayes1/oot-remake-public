#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Dampe002FireBallDirParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getShootDegree();
    float& getProbability();

    unsigned char mReserved00[0x38];
    float mProbability;
    float mShootDegree;
    unsigned char mShootDegreeOverride;
    unsigned char mProbabilityOverride;
};

}  // namespace game::npc
