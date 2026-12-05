#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class MirrorShieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAbsorbBeamHitMaxPowerTime;
    float mAbsorbBeamHitReducingTime;
    float mAbsorbBeamPrepareTime;
    float mAbsorbBeamShootReducingTime;
    float mAbsorbBeamShootTime;
    unsigned char mAbsorbBeamPrepareTimeOverride;
    unsigned char mAbsorbBeamShootTimeOverride;
    unsigned char mAbsorbBeamShootReducingTimeOverride;
    unsigned char mAbsorbBeamHitMaxPowerTimeOverride;
    unsigned char mAbsorbBeamHitReducingTimeOverride;
};

}  // namespace game::player
