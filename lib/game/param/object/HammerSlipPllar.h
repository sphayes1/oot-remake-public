#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class HammerSlipPllar {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackDirectionDownSlideAngle;
    float mAttackDirectionLeftSlideAngle;
    float mAttackDirectionRightSlideAngle;
    float mSideSlideDistanceMax;
    float mSlideSpeed;
    unsigned char mSlideSpeedOverride;
    unsigned char mSideSlideDistanceMaxOverride;
    unsigned char mAttackDirectionLeftSlideAngleOverride;
    unsigned char mAttackDirectionRightSlideAngleOverride;
    unsigned char mAttackDirectionDownSlideAngleOverride;
};

}  // namespace game::object
