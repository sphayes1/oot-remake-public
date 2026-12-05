#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class AnimalInsectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getFleeRangeForPlayer();
    float& getFleeRangeForNPC();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFleeRangeForNPC;
    float mFleeRangeForPlayer;
    unsigned char mFleeRangeForPlayerOverride;
    unsigned char mFleeRangeForNPCOverride;
};

}  // namespace game::animal
