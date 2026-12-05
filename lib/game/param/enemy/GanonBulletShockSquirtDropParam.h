#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GanonBulletShockSquirtDropParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getDropDistMinRate();
    float& getDropDistMaxRate();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDropDistMaxRate;
    float mDropDistMinRate;
    unsigned char mDropDistMinRateOverride;
    unsigned char mDropDistMaxRateOverride;
};

}  // namespace game::enemy
