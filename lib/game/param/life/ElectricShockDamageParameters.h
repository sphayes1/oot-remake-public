#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class ElectricShockDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getDamage();

    unsigned char mReserved00[0x38];
    int mDamage;
    unsigned char mDamageOverride;
};

}  // namespace game::life
