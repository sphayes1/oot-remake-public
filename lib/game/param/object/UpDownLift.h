#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class UpDownLift {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBackSpeed;
    float mBackWaitFrame;
    float mDecelDistance;
    float mForwardSpeed;
    float mForwardWaitFrame;
    float mLimitMinSpeed;
    sead::Vector3f mMoveDirection;
    float mMoveDistance;
    float mMoveForce;
    unsigned char mForwardSpeedOverride;
    unsigned char mBackSpeedOverride;
    unsigned char mLimitMinSpeedOverride;
    unsigned char mDecelDistanceOverride;
    unsigned char mMoveForceOverride;
    unsigned char mForwardWaitFrameOverride;
    unsigned char mBackWaitFrameOverride;
    unsigned char mMoveDirectionOverride;
    unsigned char mMoveDistanceOverride;
};

}  // namespace game::object
