#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::framework {

class SpStepRateCell {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpStepRate();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x4c];
    float mSpStepRate;
    unsigned char mSpStepRateOverride;
};

}  // namespace engine::framework
