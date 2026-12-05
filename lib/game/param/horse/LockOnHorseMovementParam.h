#pragma once

#include "pp/ppParamVisitor.h"

namespace game::horse {

class LockOnHorseMovementParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mHorseTargetAvoidOffset;
    float mHorseTargetCircularMoveRadius;
    bool mHorseTargetIsCircularMoveAlways;
    bool mHorseTargetNoChase;
    unsigned char mHorseTargetNoChaseOverride;
    unsigned char mHorseTargetCircularMoveRadiusOverride;
    unsigned char mHorseTargetAvoidOffsetOverride;
    unsigned char mHorseTargetIsCircularMoveAlwaysOverride;
};

}  // namespace game::horse
