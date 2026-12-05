#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

class AttackParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    int mBaseAttackPower;
    int mBaseAttackPowerMeleeWeapon;
    int mBaseAttackPowerRangedWeapon;
    unsigned char mBaseAttackPowerOverride;
    unsigned char mBaseAttackPowerMeleeWeaponOverride;
    unsigned char mBaseAttackPowerRangedWeaponOverride;
};

}  // namespace game::gamebalance
