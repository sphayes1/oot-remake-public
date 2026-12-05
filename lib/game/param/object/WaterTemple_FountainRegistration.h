#pragma once

#include "game/object/gameObjectValueFields.h"

namespace game::object {

// Field layout used by the registration visitor.
class WaterTemple_FountainRegistration {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mRiderRotate_X;
    pp::Curve mRiderRotate_Z;
    float mFountainLengthSpeed;
    float mFountainMinSpeed;
    float mRideOnActor_InFrame;
    float mRideOnActor_OutFrame;
    float mRideOnActor_RotAngle;
    float mRideOnActor_RotRatio;
    float mRiderRotate_Frame;
    unsigned char mFountainLengthSpeedOverride;
    unsigned char mFountainMinSpeedOverride;
    unsigned char mRiderRotate_XOverride;
    unsigned char mRiderRotate_ZOverride;
    unsigned char mRiderRotate_FrameOverride;
    unsigned char mRideOnActor_InFrameOverride;
    unsigned char mRideOnActor_OutFrameOverride;
    unsigned char mRideOnActor_RotAngleOverride;
    unsigned char mRideOnActor_RotRatioOverride;
};

}  // namespace game::object
