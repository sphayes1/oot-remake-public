#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class KnockBackParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mExtraSmashRateLargeWeapon;
    float mExtraSmashRateLargeWeaponPl;
    float mExtraSmashRateSmallWeapon;
    float mExtraSmashRateSmallWeaponPl;
    float mExtraSmashRateThrustWeapon;
    float mExtraSmashRateThrustWeaponPl;
    unsigned char mExtraSmashRateSmallWeaponOverride;
    unsigned char mExtraSmashRateLargeWeaponOverride;
    unsigned char mExtraSmashRateThrustWeaponOverride;
    unsigned char mExtraSmashRateSmallWeaponPlOverride;
    unsigned char mExtraSmashRateLargeWeaponPlOverride;
    unsigned char mExtraSmashRateThrustWeaponPlOverride;
};

}  // namespace game::life
