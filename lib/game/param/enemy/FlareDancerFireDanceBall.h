#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FlareDancerFireDanceBall {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAppearShootKeepTime;
    float mMoveElecationAngle;
    float mMoveSpeed;
    float mTurnShootKeepTime;
    unsigned char mMoveSpeedOverride;
    unsigned char mMoveElecationAngleOverride;
    unsigned char mAppearShootKeepTimeOverride;
    unsigned char mTurnShootKeepTimeOverride;
};

}  // namespace game::enemy
