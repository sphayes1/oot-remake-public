#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class VolvagiaFireBreathFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getLife();
    float& getLifeOffset();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mLife;
    float mLifeOffset;
    unsigned char mLifeOverride;
    unsigned char mLifeOffsetOverride;
};

}  // namespace game::enemy
