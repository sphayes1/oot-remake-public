#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class HammerShockwaveDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    bool& getIsInstaKill();
    int& getDamage();

    unsigned char mReserved00[0x38];
    int mDamage;
    bool mIsEnable;
    bool mIsInstaKill;
    unsigned char mIsEnableOverride;
    unsigned char mIsInstaKillOverride;
    unsigned char mDamageOverride;
};

}  // namespace game::life
