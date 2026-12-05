#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class RollingRockMountain {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mImpulseAngle;
    float mImpulseBaseFrame;
    float mImpulseForce;
    float mImpulseFowardOffsetRatio;
    bool mIsDebugDraw;
    unsigned char mImpulseBaseFrameOverride;
    unsigned char mImpulseForceOverride;
    unsigned char mImpulseAngleOverride;
    unsigned char mImpulseFowardOffsetRatioOverride;
    unsigned char mIsDebugDrawOverride;
};

}  // namespace game::object
