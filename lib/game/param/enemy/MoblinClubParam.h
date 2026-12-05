#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class MoblinClubParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBulletHitDifferentlyDist;
    float mBulletSpeed;
    pp::Angle mGuardAngle;
    pp::Angle mLostTargetAngle;
    float mWaitTimeAfterAttack;
    unsigned char mWaitTimeAfterAttackOverride;
    unsigned char mBulletSpeedOverride;
    unsigned char mGuardAngleOverride;
    unsigned char mLostTargetAngleOverride;
    unsigned char mBulletHitDifferentlyDistOverride;
};

}  // namespace game::enemy
