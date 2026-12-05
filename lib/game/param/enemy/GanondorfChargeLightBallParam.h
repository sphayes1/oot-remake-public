#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GanondorfChargeLightBallParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mFollowMoveFrame;
    float mPreRushSignFrame;
    float mPreRushSignMoveFrame;
    float mPreRushSignMoveMaxSpeed;
    float mReflectSpeedFail;
    float mReflectSpeedSuccess;
    float mRushMoveSpeed;
    unsigned char mFollowMoveFrameOverride;
    unsigned char mPreRushSignMoveFrameOverride;
    unsigned char mPreRushSignMoveMaxSpeedOverride;
    unsigned char mPreRushSignFrameOverride;
    unsigned char mRushMoveSpeedOverride;
    unsigned char mReserved81[0x1];
    unsigned char mReflectSpeedSuccessOverride;
    unsigned char mReflectSpeedFailOverride;
};

}  // namespace game::enemy
