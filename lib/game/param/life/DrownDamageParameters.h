#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class DrownDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsDrownDamageEnabled();
    int& getFramesToMaxLifeDamage();

    unsigned char mReserved00[0x38];
    int mFramesToMaxLifeDamage;
    bool mIsDrownDamageEnabled;
    unsigned char mIsDrownDamageEnabledOverride;
    unsigned char mFramesToMaxLifeDamageOverride;
};

}  // namespace game::life
