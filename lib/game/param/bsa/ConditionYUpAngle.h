#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionYUpAngle {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAngleMin();
    float& getAngleMax();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mAngleMax;
    float mAngleMin;
    unsigned char mAngleMinOverride;
    unsigned char mAngleMaxOverride;
};

}  // namespace game::bsa
