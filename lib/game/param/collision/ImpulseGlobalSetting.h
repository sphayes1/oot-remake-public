#pragma once

#include "pp/ppParamVisitor.h"

namespace game::collision {

class ImpulseGlobalSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpecialPartsImpulseRate();
    float& getMaxImpulse();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mMaxImpulse;
    float mSpecialPartsImpulseRate;
    unsigned char mSpecialPartsImpulseRateOverride;
    unsigned char mMaxImpulseOverride;
};

}  // namespace game::collision
