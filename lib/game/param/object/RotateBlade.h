#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::object {

class __attribute__((visibility("hidden"))) RotateBlade : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getReseteAngleDegrees();
    float& getReseteAngleRadians();

    unsigned char mReserved0[0x38];
    pp::Angle mReseteAngle;
    unsigned char mReseteAngleOverride;
};

}  // namespace game::object
