#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class BurnDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getIgnitionDamage();
    int& getBurnContinuousDamage();

    unsigned char mReserved00[0x38];
    int mBurnContinuousDamage;
    int mIgnitionDamage;
    unsigned char mIgnitionDamageOverride;
    unsigned char mBurnContinuousDamageOverride;
};

}  // namespace game::life
