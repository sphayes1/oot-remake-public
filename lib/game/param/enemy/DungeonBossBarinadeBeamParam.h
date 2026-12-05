#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossBarinadeBeamParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mEBodyPh4Radius;
    float mEBodyPh4Speed;
    float mEBodyRadius;
    float mEBodySpeed;
    unsigned char mEBodyRadiusOverride;
    unsigned char mEBodySpeedOverride;
    unsigned char mEBodyPh4RadiusOverride;
    unsigned char mEBodyPh4SpeedOverride;
};

}  // namespace game::enemy
