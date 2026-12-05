#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class FallDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mFallDamageHighPerMeter;
    float mFallDamageHighStart;
    float mFallDamageInstaKillHeight;
    int mFallDamageMin;
    float mFallDamagePerMeter;
    float mFallDamageStartHeight;
    unsigned char mFallDamageStartHeightOverride;
    unsigned char mFallDamageMinOverride;
    unsigned char mFallDamagePerMeterOverride;
    unsigned char mFallDamageHighStartOverride;
    unsigned char mFallDamageHighPerMeterOverride;
    unsigned char mFallDamageInstaKillHeightOverride;
};

}  // namespace game::life
