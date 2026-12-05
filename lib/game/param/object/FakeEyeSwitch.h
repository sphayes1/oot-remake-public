#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FakeEyeSwitch {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackRecastFrame;
    float mFireSpeed;
    float mPunishFrame;
    unsigned char mAttackRecastFrameOverride;
    unsigned char mPunishFrameOverride;
    unsigned char mFireSpeedOverride;
};

}  // namespace game::object
