#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class InternalConditionDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getDamage();
    int& getContinuousDamage();

    unsigned char mReserved00[0x38];
    int mContinuousDamage;
    int mDamage;
    unsigned char mDamageOverride;
    unsigned char mContinuousDamageOverride;
};

}  // namespace game::life
