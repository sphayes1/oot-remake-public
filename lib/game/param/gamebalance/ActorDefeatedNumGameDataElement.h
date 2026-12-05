#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

class ActorDefeatedNumGameDataElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getDefeatedNumGameDataHash();

    unsigned char mReserved00[0x38];
    unsigned int mDefeatedNumGameDataHash;
    unsigned char mDefeatedNumGameDataHashOverride;
};

}  // namespace game::gamebalance
