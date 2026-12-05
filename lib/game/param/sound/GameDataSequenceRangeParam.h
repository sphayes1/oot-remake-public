#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GameDataSequenceRangeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getBeginGameDataHash();
    unsigned int& getEndGameDataHash();

    unsigned char mReserved00[0x38];
    unsigned int mBeginGameDataHash;
    unsigned int mEndGameDataHash;
    unsigned char mBeginGameDataHashOverride;
    unsigned char mEndGameDataHashOverride;
};

}  // namespace game::sound
