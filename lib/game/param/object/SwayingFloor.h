#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SwayingFloor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getPlayerCheckDistance();
    float& getTrembleTime();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mPlayerCheckDistance;
    float mTrembleTime;
    unsigned char mPlayerCheckDistanceOverride;
    unsigned char mTrembleTimeOverride;
};

}  // namespace game::object
